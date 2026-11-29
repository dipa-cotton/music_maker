#define PIN_TX_HEADER    D6 
#define PIN_TX_TRS       D15  
#define PIN_AUDIO        D12 
#define PIN_SW1          D8 
#define PIN_SW2          D9
#define PIN_ENC_A        D10
#define PIN_ENC_B        D11
#define PIN_DIP1         D19
#define PIN_DIP2         D18
#define PIN_DIP3         D17
#define PIN_DIP4         D16

static inline NRF_GPIO_Type* gpioPort(uint32_t pin) { return (pin & 32) ? NRF_P1 : NRF_P0; }
static inline uint32_t gpioBit(uint32_t pin) { return 1UL << (pin & 31); }
static inline uint32_t hwPin(uint8_t arduinoPin) { return g_ADigitalPinMap[arduinoPin]; }

static void makeNfcPinsGpio() {
  if ((NRF_UICR->NFCPINS & UICR_NFCPINS_PROTECT_Msk) ==
      (UICR_NFCPINS_PROTECT_NFC << UICR_NFCPINS_PROTECT_Pos)) {
    NRF_NVMC->CONFIG = NVMC_CONFIG_WEN_Wen << NVMC_CONFIG_WEN_Pos;
    while (NRF_NVMC->READY == NVMC_READY_READY_Busy) {}
    NRF_UICR->NFCPINS &= ~UICR_NFCPINS_PROTECT_Msk;
    while (NRF_NVMC->READY == NVMC_READY_READY_Busy) {}
    NRF_NVMC->CONFIG = NVMC_CONFIG_WEN_Ren << NVMC_CONFIG_WEN_Pos;
    while (NRF_NVMC->READY == NVMC_READY_READY_Busy) {}
    NVIC_SystemReset();
  }
}
