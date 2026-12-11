
/* ==== FUN_00506bf0 @ 00506bf0 ==== 
 * signature: undefined4 __cdecl FUN_00506bf0(int param_1, uint param_2)
 * body: 00506bf0-00506c33
 */

undefined4 __cdecl FUN_00506bf0(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = *(int *)(param_1 + 0x18);
  if (0 < *(short *)(param_1 + 0x16)) {
    do {
      if (*(byte *)(iVar2 + 10) == param_2) {
        FUN_005063e0(param_1,iVar2);
        *(undefined4 *)(iVar2 + 4) = 0;
        *(undefined2 *)(iVar2 + 8) = 0;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + 0xc;
    } while (iVar1 < *(short *)(param_1 + 0x16));
  }
  return 0;
}


