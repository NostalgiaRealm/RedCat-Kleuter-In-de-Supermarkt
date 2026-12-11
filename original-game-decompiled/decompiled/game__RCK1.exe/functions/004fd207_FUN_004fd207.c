
/* ==== FUN_004fd207 @ 004fd207 ==== 
 * signature: undefined4 * __stdcall FUN_004fd207(int * param_1, short param_2)
 * body: 004fd207-004fd264
 */

undefined4 * FUN_004fd207(int *param_1,short param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  undefined4 *puVar5;
  uint _Size;
  
  iVar2 = *(int *)*param_1;
  psVar4 = (short *)(*param_1 + iVar2);
  sVar1 = *psVar4;
  if (param_2 < sVar1) {
    iVar3 = *(int *)(psVar4 + param_2 * 2 + 1);
    _Size = *(int *)(psVar4 + param_2 * 2 + 3) - iVar3;
    puVar5 = (undefined4 *)FUN_0050471d(_Size,3);
    if (puVar5 != (undefined4 *)0x0) {
      FID_conflict__memcpy((void *)*puVar5,(void *)(*param_1 + iVar3 + sVar1 * 4 + 6 + iVar2),_Size)
      ;
    }
  }
  else {
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}


