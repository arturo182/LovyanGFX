/*----------------------------------------------------------------------------/
  Lovyan GFX - Graphics library for embedded devices.

Original Source:
 https://github.com/lovyan03/LovyanGFX/

Licence:
 [FreeBSD](https://github.com/lovyan03/LovyanGFX/blob/master/license.txt)

Author:
 [lovyan03](https://twitter.com/lovyan03)

Contributors:
 [ciniml](https://github.com/ciniml)
 [mongonta0716](https://github.com/mongonta0716)
 [tobozo](https://github.com/tobozo)
/----------------------------------------------------------------------------*/
#pragma once

#include "Panel_LCD.hpp"

namespace lgfx
{
 inline namespace v1
 {
//----------------------------------------------------------------------------

  struct Panel_NV3007  : public Panel_LCD
  {
    Panel_NV3007(void)
    {
      _cfg.offset_y  = 12;
    }

  protected:
    static constexpr uint8_t CMD_TEON     = 0x35;
    static constexpr uint8_t CMD_RAMCTRL  = 0xB0;
    static constexpr uint8_t CMD_PORCTRL  = 0xB2;      // Porch control
    static constexpr uint8_t CMD_GCTRL    = 0xB7;      // Gate control
    static constexpr uint8_t CMD_VCOMS    = 0xBB;      // VCOMS setting
    static constexpr uint8_t CMD_LCMCTRL  = 0xC0;      // LCM control
    static constexpr uint8_t CMD_VDVVRHEN = 0xC2;      // VDV and VRH command enable
    static constexpr uint8_t CMD_VRHS     = 0xC3;      // VRH set
    static constexpr uint8_t CMD_VDVSET   = 0xC4;      // VDV setting
    static constexpr uint8_t CMD_FRCTR2   = 0xC6;      // FR Control 2
    static constexpr uint8_t CMD_PWCTRL1  = 0xD0;      // Power control 1
    static constexpr uint8_t CMD_PVGAMCTRL= 0xE0;      // Positive voltage gamma control
    static constexpr uint8_t CMD_NVGAMCTRL= 0xE1;      // Negative voltage gamma control

    const uint8_t* getInitCommands(uint8_t listno) const override {
      static constexpr uint8_t list0[] = {
          0xff, 1, 0xa5,
          0x9a, 1, 0x08, // PWRCTRL12
          0x9b, 1, 0x08, // PWRCTRL13
          0x9c, 1, 0xb0, // PWRCTRL14
          0x9d, 1, 0x16, // PWRCTRL15
          0x9e, 1, 0xc4, // PWRCTRL16
          0x8f, 2, 0x55, 0x04, // PWRCTRL1
          0x84, 1, 0x90, // GLDOCTRL2
          0x83, 1, 0x7b, // GLDOCTRL1
          0x85, 1, 0x33, // GLDOCTRL3
          0x60, 1, 0x00, // GAMCTRL1
          0x70, 1, 0x00, // GAMCTRL17
          0x61, 1, 0x02, // GAMCTRL2
          0x71, 1, 0x02, // GAMCTRL18
          0x62, 1, 0x04, // GAMCTRL3
          0x72, 1, 0x04, // GAMCTRL19
          0x6c, 1, 0x29, // GAMCTRL13
          0x7c, 1, 0x29, // GAMCTRL29
          0x6d, 1, 0x31, // GAMCTRL14
          0x7d, 1, 0x31, // GAMCTRL30
          0x6e, 1, 0x0f, // GAMCTRL15
          0x7e, 1, 0x0f, // GAMCTRL31
          0x66, 1, 0x21, // GAMCTRL7
          0x76, 1, 0x21, // GAMCTRL23
          0x68, 1, 0x3A, // GAMCTRL9
          0x78, 1, 0x3A, // GAMCTRL25
          0x63, 1, 0x07, // GAMCTRL4
          0x73, 1, 0x07, // GAMCTRL20
          0x64, 1, 0x05, // GAMCTRL5
          0x74, 1, 0x05, // GAMCTRL21
          0x65, 1, 0x02, // GAMCTRL6
          0x75, 1, 0x02, // GAMCTRL22
          0x67, 1, 0x23, // GAMCTRL8
          0x77, 1, 0x23, // GAMCTRL24
          0x69, 1, 0x08, // GAMCTRL10
          0x79, 1, 0x08, // GAMCTRL26
          0x6a, 1, 0x13, // GAMCTRL11
          0x7a, 1, 0x13, // GAMCTRL27
          0x6b, 1, 0x13, // GAMCTRL12
          0x7b, 1, 0x13, // GAMCTRL28
          0x6f, 1, 0x00, // GAMCTRL16
          0x7f, 1, 0x00, // GAMCTRL32
          0x50, 1, 0x00,
          0x52, 1, 0xd6,
          0x53, 1, 0x08, // ITCTRL1
          0x54, 1, 0x08, // ITCTRL2
          0x55, 1, 0x1e, // ITCTRL3
          0x56, 1, 0x1c, // ITCTRL4
          0xa0, 3, 0x2b, 0x24, 0x00, // GOACTRL
          0xa1, 1, 0x87, // VSTCTRL1
          0xa2, 1, 0x86, // VSTCTRL2
          0xa5, 1, 0x00, // VSTCTRL5
          0xa6, 1, 0x00, // VSTCTRL6
          0xa7, 1, 0x00, // VSTCTRL7
          0xa8, 1, 0x36, // VSTCTRL8
          0xa9, 1, 0x7e, // VSTCTRL9
          0xaa, 1, 0x7e, // VSTCTRL10
          0xB9, 1, 0x85, // CLKCTRL1
          0xBA, 1, 0x84, // CLKCTRL2
          0xBB, 1, 0x83, // CLKCTRL3
          0xBC, 1, 0x82, // CLKCTRL4
          0xBD, 1, 0x81, // CLKCTRL5
          0xBE, 1, 0x80, // CLKCTRL6
          0xBF, 1, 0x01, // CLKCTRL7
          0xC0, 1, 0x02, // CLKCTRL8
          0xc1, 1, 0x00, // CLKCTRL9
          0xc2, 1, 0x00, // CLKCTRL10
          0xc3, 1, 0x00, // CLKCTRL11
          0xc4, 1, 0x33, // CLKCTRL12
          0xc5, 1, 0x7e, // CLKCTRL13
          0xc6, 1, 0x7e, // CLKCTRL14
          0xC8, 2, 0x33, 0x33, // CLKCTRL16
          0xC9, 1, 0x68, // CLKCTRL17
          0xCA, 1, 0x69, // CLKCTRL18
          0xCB, 1, 0x6a, // CLKCTRL19
          0xCC, 1, 0x6b, // CLKCTRL20
          0xCD, 2, 0x33, 0x33, // CLKCTRL21
          0xCE, 1, 0x6c, // CLKCTRL22
          0xCF, 1, 0x6d, // CLKCTRL23
          0xD0, 1, 0x6e, // CLKCTRL24
          0xD1, 1, 0x6f, // CLKCTRL25
          0xAB, 2, 0x03, 0x67, // VENDCTRL1
          0xAC, 2, 0x03, 0x6b, // VENDCTRL2
          0xAD, 2, 0x03, 0x68, // VENDCTRL3
          0xAE, 2, 0x03, 0x6c, // VENDCTRL4
          0xb3, 1, 0x00, // VENDCTRL9
          0xb4, 1, 0x00, // VENDCTRL10
          0xb5, 1, 0x00, // VENDCTRL11
          0xB6, 1, 0x32, // VENDCTRL12
          0xB7, 1, 0x7e, // VENDCTRL13
          0xB8, 1, 0x7e, // VENDCTRL14
          0xe0, 1, 0x00, // SOUCTRL1
          0xe1, 2, 0x03, 0x0f, // SOUCTRL2
          0xe2, 1, 0x04, // SOUCTRL3
          0xe3, 1, 0x01, // SOUCTRL4
          0xe4, 1, 0x0e, // SOUCTRL5
          0xe5, 1, 0x01, // SOUCTRL6
          0xe6, 1, 0x19, // SOUCTRL7
          0xe7, 1, 0x10, // SOUCTRL8
          0xe8, 1, 0x10, // SOUCTRL9
          0xea, 1, 0x12, // SOUCTRL11
          0xeb, 1, 0xd0, // SOUCTRL12
          0xec, 1, 0x04, // SOUCTRL13
          0xed, 1, 0x07, // SOUCTRL14
          0xee, 1, 0x07, // SOUCTRL15
          0xef, 1, 0x09, // SOUCTRL16
          0xf0, 1, 0xd0, // SOUCTRL17
          0xf1, 1, 0x0e, // SOUCTRL18
          0xF9, 1, 0x17, // FSMCTRL
          0xf2, 4, 0x2c, 0x1b, 0x0b, 0x20, // SOUCTRL19
          0xe9, 1, 0x29, // SOUCTRL10
          0xec, 1, 0x04, // SOUCTRL13
          CMD_TEON, 1, 0x00,
          0x44, 2, 0x00, 0x10, // TECTRL1
          0x46, 1, 0x10, // TECTRL3
          0xff, 1, 0x00,
          CMD_COLMOD, 1, 0x05,
          
          CMD_SLPOUT, CMD_INIT_DELAY, 100,
          CMD_NORON, CMD_INIT_DELAY, 50,
          CMD_DISPON, CMD_INIT_DELAY, 50,

          0xFF,0xFF,
      };
      switch (listno) {
      case 0: return list0;
      default: return nullptr;
      }
    }

    uint8_t getColMod(uint8_t bpp) const override { return 0x05; }
    uint8_t getMadCtl(uint8_t r) const override { return MAD_MV | MAD_MY; }
  };

//----------------------------------------------------------------------------
 }
}
