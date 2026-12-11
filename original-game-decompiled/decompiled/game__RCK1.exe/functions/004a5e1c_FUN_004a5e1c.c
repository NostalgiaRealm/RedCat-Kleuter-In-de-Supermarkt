
/* ==== FUN_004a5e1c @ 004a5e1c ==== 
 * signature: undefined1 __stdcall FUN_004a5e1c(uint * param_1)
 * body: 004a5e1c-004a6112
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004a5e1c(uint *param_1)

{
  uint uVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  
  uVar5 = 1;
  uVar3 = *param_1;
  DAT_00532c42 = (short)uVar3;
  DAT_00532c44._0_2_ = (short)(uVar3 >> 0x10);
  DAT_00532c44._2_2_ = (short)param_1[1];
  DAT_00532c48._0_2_ = (undefined2)(param_1[1] >> 0x10);
  DAT_00532c48._2_2_ = (undefined2)param_1[2];
  DAT_00532c4c._0_2_ = (undefined2)(param_1[2] >> 0x10);
  uVar1 = param_1[3];
  DAT_00532c4c._2_2_ = (undefined2)uVar1;
  DAT_00532c50 = (byte)(uVar1 >> 0x10);
  DAT_00532c51 = (undefined1)(uVar1 >> 0x18);
  DAT_00535e14 = CONCAT22(DAT_00532c4c._2_2_,(undefined2)DAT_00532c4c);
  DAT_00532c41 = '\x01' - ((uVar1 & 0x2000000) == 0);
  DAT_00532c40 = '\x01' - ((uVar1 & 0x8000000) == 0);
  DAT_00532c3f = '\x01' - ((uVar1 & 0x1000000) == 0);
  DAT_00532c3e = '\x01' - ((uVar1 & 0x10000000) == 0);
  switch(uVar3 & 0xffff) {
  case 0:
    if (DAT_00532c3c == '\0') {
      if (CONCAT22(DAT_00532c4c._2_2_,(undefined2)DAT_00532c4c) != _DAT_00532c16) {
        DAT_00532c1a = FUN_00459283();
        _DAT_00532c16 = CONCAT22(DAT_00532c4c._2_2_,(undefined2)DAT_00532c4c);
      }
      DAT_0052f6d0 = FUN_004feee0();
      FUN_004a5c25();
      FUN_0044f03e(8,(uint *)0x0);
      if (DAT_0052f70b == '\0') {
        FUN_0043c955();
      }
      else {
        FUN_004f83f9();
      }
    }
    break;
  case 1:
    FUN_004bed1b(DAT_0052f752);
    if (DAT_0052f70b == '\0') {
      uVar5 = 0;
    }
    else {
      uVar4 = FUN_004ff7b8(CONCAT22(DAT_00532c4c._2_2_,(undefined2)DAT_00532c4c),
                           (int *)&DAT_0052f6d0);
      DAT_00532c3a = (short)uVar4;
      uVar4 = CONCAT22(DAT_00532c48._2_2_,(undefined2)DAT_00532c48);
      DAT_00532c22 = DAT_00532c2a;
      DAT_00532c44._2_2_ = DAT_00532c3a >> 0xf;
      DAT_00532c2a = uVar4;
      DAT_00532c44._0_2_ = DAT_00532c3a;
      if ((DAT_0052f6d4 == 0) || (DAT_0052f6d0 == DAT_0052f6d4)) {
        if (DAT_00532c3a == 2) {
          FUN_0042f412();
        }
        else if (((DAT_00532c3a == 4) || (DAT_00532c3a != 6)) ||
                (uVar3 = FUN_00500247(DAT_0052f6d0), (char)uVar3 != '\0')) {
          FUN_004a5c25();
        }
        DAT_0052aa78 = DAT_0052f6d0;
      }
      else {
        FUN_004b8f36(0x1e);
      }
    }
    break;
  case 2:
    uVar4 = FUN_004ff7b8(CONCAT22(DAT_00532c4c._2_2_,(undefined2)DAT_00532c4c),(int *)&DAT_0052f6d0)
    ;
    DAT_00532c3a = (short)uVar4;
    if ((DAT_0052f70b != '\0') &&
       (cVar2 = FUN_0049b9c1(&DAT_00532c42,DAT_0052f6d0,DAT_00532c3a), cVar2 == '\0')) {
      FUN_004f6dfb();
    }
    break;
  case 3:
  case 5:
    if (DAT_00537344 == '\0') {
      FUN_004bed1b(DAT_0052f752);
      if (DAT_0052f70b == '\0') {
        uVar5 = 0;
      }
      else {
        FUN_004a5ccd();
        uVar5 = DAT_00532c3d;
      }
    }
    else {
      uVar5 = 0;
    }
    break;
  case 4:
    if (DAT_00537344 == '\0') {
      uVar4 = FUN_004ff7b8(CONCAT22(DAT_00532c4c._2_2_,(undefined2)DAT_00532c4c),
                           (int *)&DAT_0052f6d0);
      DAT_00532c3a = (short)uVar4;
      if ((DAT_0052f70b != '\0') &&
         (cVar2 = FUN_0049b9c1(&DAT_00532c42,DAT_0052f6d0,DAT_00532c3a), cVar2 == '\0')) {
        FUN_004f6e3e();
      }
    }
    else {
      uVar5 = 0;
    }
    break;
  case 6:
  case 8:
  case 0xd:
    DAT_0052f6d0 = CONCAT22(DAT_00532c44._2_2_,(short)DAT_00532c44);
    FUN_004a5c25();
    if (DAT_00532c42 == 8) {
      if ((DAT_00532c50 & 1) == 0) {
        if (DAT_0052f6d0 == DAT_0052aa78) {
          DAT_0052aa78 = 0;
        }
      }
      else {
        DAT_0052aa78 = DAT_0052f6d0;
      }
    }
    break;
  case 0xf:
    FUN_004bfe26();
    break;
  case 0x17:
    FUN_0040aea8();
  }
  DAT_0052f748 = 0;
  return uVar5;
}


