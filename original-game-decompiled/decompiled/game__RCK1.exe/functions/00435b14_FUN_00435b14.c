
/* ==== FUN_00435b14 @ 00435b14 ==== 
 * signature: undefined __stdcall FUN_00435b14(undefined4 param_1, int param_2)
 * body: 00435b14-00435b3d
 */

void FUN_00435b14(undefined4 param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_00417896(param_1);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 0x18) = param_2, param_2 == 0)) {
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(ushort *)(iVar1 + 0xc) = *(ushort *)(iVar1 + 0xc) & 0xf6eb;
  }
  return;
}


