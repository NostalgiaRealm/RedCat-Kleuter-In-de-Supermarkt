
/* ==== FUN_00412c7b @ 00412c7b ==== 
 * signature: short __stdcall FUN_00412c7b(uint * param_1, uint * param_2, undefined2 param_3)
 * body: 00412c7b-00412d02
 */

short FUN_00412c7b(uint *param_1,uint *param_2,undefined2 param_3)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  short sVar5;
  
  sVar5 = 0;
  if (0 < *(int *)(*param_1 + 8)) {
    do {
      puVar3 = *(undefined4 **)(sVar5 * 6 + 0x16 + *param_1);
      if ((puVar3 != (undefined4 *)0x0) &&
         (bVar1 = FUN_0046b300((byte *)*puVar3,(byte *)*param_2),
         (short)CONCAT31(extraout_var,bVar1) == 0)) {
        return sVar5;
      }
      sVar5 = sVar5 + 1;
    } while ((int)sVar5 < *(int *)(*param_1 + 8));
  }
  sVar5 = *(short *)(*param_1 + 8);
  uVar2 = FUN_004fd386(param_1,(int)sVar5);
  if ((char)uVar2 == '\0') {
    sVar5 = -1;
  }
  else {
    iVar4 = sVar5 * 6;
    *(undefined2 *)(*param_1 + 0x14 + iVar4) = param_3;
    puVar3 = FUN_005047f5(param_2,1);
    *(undefined4 **)(*param_1 + 0x16 + iVar4) = puVar3;
  }
  return sVar5;
}


