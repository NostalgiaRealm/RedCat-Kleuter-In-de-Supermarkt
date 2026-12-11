
/* ==== FUN_004a951d @ 004a951d ==== 
 * signature: HGLOBAL __stdcall FUN_004a951d(HGLOBAL param_1, uint param_2, ushort param_3)
 * body: 004a951d-004a95e2
 */

HGLOBAL FUN_004a951d(HGLOBAL param_1,uint param_2,ushort param_3)

{
  SIZE_T SVar1;
  undefined4 uVar2;
  int iVar3;
  SIZE_T SVar4;
  HGLOBAL pvVar5;
  int local_8;
  
  pvVar5 = (HGLOBAL)0x0;
  if (param_1 != (HGLOBAL)0x0) {
    SVar1 = GlobalSize(param_1);
    if ((((char)DAT_0052ab90 == '\0') || (param_2 < DAT_0052ab74)) ||
       (uVar2 = FUN_004a93c5(param_2 - SVar1), (char)uVar2 != '\0')) {
      if (param_2 == 0) {
        pvVar5 = GlobalReAlloc(param_1,0,param_3 | 0x40);
        DAT_0052ab70 = DAT_0052ab70 - SVar1;
      }
      else {
        local_8 = 0;
        do {
          pvVar5 = GlobalReAlloc(param_1,param_2,param_3 | 0x40);
          if (pvVar5 != (HGLOBAL)0x0) {
            SVar4 = GlobalSize(pvVar5);
            DAT_0052ab70 = DAT_0052ab70 + (SVar4 - SVar1);
            DAT_0052ab8c = DAT_0052ab8c + ((short)(SVar4 >> 0x10) - (short)(SVar1 >> 0x10));
            return pvVar5;
          }
          iVar3 = FUN_004a942e(param_2,&local_8);
          param_1 = (HGLOBAL)0x0;
          pvVar5 = (HGLOBAL)0x0;
        } while (iVar3 != 0);
      }
    }
    else {
      pvVar5 = (HGLOBAL)0x0;
    }
  }
  return pvVar5;
}


