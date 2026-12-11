
/* ==== FUN_0049a53c @ 0049a53c ==== 
 * signature: uint __stdcall FUN_0049a53c(uint param_1)
 * body: 0049a53c-0049a784
 */

uint FUN_0049a53c(uint param_1)

{
  if ((int)param_1 < 0x5f) {
    if (param_1 == 0x5e) {
      return 0x13;
    }
    if (param_1 == 0x47) {
      return 4;
    }
    if (param_1 == 0x48) {
      return 0x17;
    }
    if (param_1 == 0x49) {
      return 0xb;
    }
    if (param_1 == 0x4a) {
      return 0x1b;
    }
    if (param_1 == 0x4b) {
      return 8;
    }
    if (param_1 == 0x4c) {
      return 0xc;
    }
    if (param_1 == 0x4d) {
      return 10;
    }
  }
  else if ((int)param_1 < 0x6c) {
    if (param_1 == 0x6b) {
      return 0x12;
    }
    if (param_1 == 0x5f) {
      return 3;
    }
    if (param_1 == 0x60) {
      return 0xe;
    }
    if (param_1 == 0x61) {
      return 0xd;
    }
    if (param_1 == 0x67) {
      return 0x1e;
    }
  }
  else if ((int)param_1 < 0x82) {
    if (param_1 == 0x81) {
      return 5;
    }
    if (param_1 == 0x6c) {
      return 9;
    }
    if (param_1 == 0x6d) {
      return 7;
    }
    if (param_1 == 0x6e) {
      return 2;
    }
    if (param_1 == 0x6f) {
      return 0x16;
    }
  }
  else if ((int)param_1 < 0x14d) {
    if (param_1 == 0x14c) {
      return 0x18;
    }
    if (param_1 == 0xd9) {
      return 0x1a;
    }
  }
  else if ((int)param_1 < 0x16a) {
    if (param_1 == 0x169) {
      return 0x19;
    }
    if (param_1 == 0x152) {
      return 0xf;
    }
    if (param_1 == 0x153) {
      return 0x10;
    }
    if (param_1 == 0x154) {
      return 0x14;
    }
    if (param_1 == 0x155) {
      return 0x15;
    }
  }
  else {
    if (param_1 == 0x1d2) {
      return 0x1c;
    }
    if (param_1 == 0x1d3) {
      return 0x20;
    }
    if (param_1 == 0x1d4) {
      return 0x1d;
    }
    if (param_1 == 0x1da) {
      return 1;
    }
    if (param_1 == 0x220) {
      return 0x1f;
    }
    if (param_1 == 0x2ba) {
      return 0x26;
    }
    if (param_1 == 0x2e7) {
      return 0x29;
    }
  }
  return param_1 & 0xffff0000;
}


