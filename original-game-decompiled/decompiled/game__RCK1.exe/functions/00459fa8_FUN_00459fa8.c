
/* ==== FUN_00459fa8 @ 00459fa8 ==== 
 * signature: undefined4 * __stdcall FUN_00459fa8(int * param_1, int param_2)
 * body: 00459fa8-00459fff
 */

undefined4 * FUN_00459fa8(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  uint _Size;
  
  iVar2 = *(int *)(*param_1 + 8);
  piVar1 = (int *)(*param_1 + iVar2);
  if (param_2 < *piVar1) {
    iVar3 = piVar1[param_2 + 3];
    iVar4 = piVar1[1];
    _Size = piVar1[param_2 + 4] - iVar3;
    puVar5 = (undefined4 *)FUN_0050471d(_Size,3);
    if (puVar5 != (undefined4 *)0x0) {
      FID_conflict__memcpy
                ((void *)*puVar5,(void *)(*param_1 + iVar3 + 0xc + iVar4 * 4 + iVar2),_Size);
    }
  }
  else {
    puVar5 = (undefined4 *)0x0;
  }
  return puVar5;
}


