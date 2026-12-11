
/* ==== FUN_00401edf @ 00401edf ==== 
 * signature: int __stdcall FUN_00401edf(uint param_1, undefined4 param_2, uint param_3, uint * param_4)
 * body: 00401edf-0040209f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_00401edf(uint param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint local_14 [3];
  ushort local_8;
  
  DAT_00405454 = param_3;
  if (param_3 != 0) {
    uVar2 = param_1;
    if ((DAT_00405360._1_1_ & 1) == 0) {
      DAT_00405454 = param_3 - 4;
    }
    else {
      if ((param_1 == 0xffffffff) && (DAT_00405304 != (code *)0x0)) {
        iVar1 = (*DAT_00405304)(0,0);
        uVar2 = DAT_00405340;
        if (iVar1 != 0) {
          return 0;
        }
        _llseek(DAT_00405340,DAT_0040532c - _DAT_00405330,0);
      }
      _llseek(uVar2,0xe,1);
      _lread(uVar2,local_14,0x10);
      param_1 = local_14[0];
      _llseek(uVar2,(uint)local_8,1);
      DAT_00405454 = DAT_00405454 + (-0x1e - (uint)local_8);
    }
    if (DAT_00405454 != 0) {
      DAT_00405444 = FUN_004020a0((byte *)0x0,0);
      DAT_0040543c = param_2;
      uVar3 = 0;
      DAT_0040544c = 0;
      DAT_00405430 = 0;
      DAT_0040542c = 0;
      DAT_00405434 = 0;
      DAT_0040545c = 0;
      DAT_00405418 = uVar2;
      do {
        if (DAT_004053e8 != (code *)0x0) {
          (*DAT_004053e8)(1);
        }
        DAT_00405410 = 0;
        iVar1 = FUN_004010c4(&param_3);
        if (iVar1 != 0) {
          if (DAT_00405344 == 0) {
            DAT_00405348 = 2;
            return iVar1;
          }
          return iVar1;
        }
        if (uVar3 < DAT_00405410) {
          uVar3 = DAT_00405410;
        }
      } while (((param_3 == 0) && (DAT_00405344 == 0)) && (DAT_00405348 == '\0'));
      if (7 < DAT_0040544c) {
        uVar2 = DAT_0040544c >> 3;
        do {
          DAT_0040544c = DAT_0040544c - 8;
          DAT_0040542c = DAT_0040542c + -1;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
      FUN_00401d7e();
      if ((DAT_00405360._1_1_ & 1) == 0) {
        _lread(DAT_00405418,&param_1,4);
      }
      if (((param_1 != DAT_00405444) && (DAT_00405344 == 0)) && (DAT_00405348 == '\0')) {
        DAT_00405348 = '\x02';
      }
      if (param_4 != (uint *)0x0) {
        *param_4 = param_1;
      }
      while (DAT_00405440 != 0) {
        FUN_0040216f();
      }
    }
  }
  return 0;
}


