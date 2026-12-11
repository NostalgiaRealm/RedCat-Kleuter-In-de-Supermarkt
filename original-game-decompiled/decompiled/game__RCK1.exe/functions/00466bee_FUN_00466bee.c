
/* ==== FUN_00466bee @ 00466bee ==== 
 * signature: undefined __stdcall FUN_00466bee(int * param_1, int param_2)
 * body: 00466bee-00466c9e
 */

void FUN_00466bee(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if ((*(byte *)(iVar1 + 0x28) & 1) != 0) {
    iVar3 = *(int *)(iVar1 + 8) + 0x18;
    iVar2 = param_2 * iVar3 + *(int *)(iVar1 + 0x54) + iVar1;
    if (((*(byte *)(iVar2 + 0x14) & 4) != 0) && (*(int *)(iVar1 + 0x40) != param_2)) {
      if (*(int *)(iVar2 + 8) != -1) {
        *(undefined4 *)(iVar3 * *(int *)(iVar2 + 8) + *(int *)(iVar1 + 0x54) + 0xc + iVar1) =
             *(undefined4 *)(iVar2 + 0xc);
      }
      if (*(int *)(iVar2 + 0xc) != -1) {
        iVar1 = *param_1;
        *(undefined4 *)
         ((*(int *)(iVar1 + 8) + 0x18) * *(int *)(iVar2 + 0xc) + *(int *)(iVar1 + 0x54) + 8 + iVar1)
             = *(undefined4 *)(iVar2 + 8);
      }
      if (*(int *)(*param_1 + 0x44) == param_2) {
        *(int *)(*param_1 + 0x44) = *(int *)(iVar2 + 8);
      }
      *(undefined4 *)(iVar2 + 8) = 0xffffffff;
      iVar1 = *(int *)(*param_1 + 0x40);
      *(int *)(iVar2 + 0xc) = iVar1;
      if (iVar1 != -1) {
        iVar2 = *param_1;
        *(int *)((*(int *)(iVar2 + 8) + 0x18) * iVar1 + *(int *)(iVar2 + 0x54) + 8 + iVar2) =
             param_2;
      }
      *(int *)(*param_1 + 0x40) = param_2;
      if (*(int *)(*param_1 + 0x44) == -1) {
        *(int *)(*param_1 + 0x44) = param_2;
      }
    }
  }
  return;
}


