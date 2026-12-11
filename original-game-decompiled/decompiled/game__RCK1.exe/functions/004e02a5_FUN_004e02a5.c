
/* ==== FUN_004e02a5 @ 004e02a5 ==== 
 * signature: undefined1 __stdcall FUN_004e02a5(uint * param_1)
 * body: 004e02a5-004e0346
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1 FUN_004e02a5(uint *param_1)

{
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  undefined1 uVar5;
  
  cVar3 = DAT_0052bedc;
  uVar5 = 1;
  _DAT_0052bedc = 0;
  *DAT_0052bef4 = *DAT_0052bef4 & 0xff7f;
  iVar4 = DAT_00537970;
  if (-1 < *(short *)(DAT_00537970 + 6)) {
    if (DAT_0052bee0 == 0) {
      uVar2 = *(uint *)(DAT_00537970 + 2);
      if ((((uVar2 & 0xffff0000) == 0) && (uVar2 != 0x7fff)) && ((uVar2 & 0x8000) == 0)) {
        if (cVar3 != '\0') {
          FUN_004dfd6f();
        }
        FUN_004b75d3(DAT_00537970,*(uint *)(DAT_00537970 + 2),1);
      }
      iVar4 = FUN_004b748c(DAT_00537970,*param_1,(ushort)param_1[1],(undefined4 *)((int)param_1 + 6)
                          );
      uVar5 = (undefined1)iVar4;
    }
    else {
      puVar1 = (uint *)(DAT_00537970 + 6);
      *(uint *)(DAT_00537970 + 2) = *param_1;
      *puVar1 = param_1[1];
      *(uint *)(iVar4 + 10) = param_1[2];
      *(short *)(iVar4 + 0xe) = (short)param_1[3];
    }
  }
  FUN_004df1d2();
  return uVar5;
}


