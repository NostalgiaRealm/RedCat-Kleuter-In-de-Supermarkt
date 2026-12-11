
/* ==== FUN_004018d0 @ 004018d0 ==== 
 * signature: undefined4 __cdecl FUN_004018d0(int param_1)
 * body: 004018d0-0040191c
 */

undefined4 __cdecl FUN_004018d0(int param_1)

{
  int iVar1;
  int local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  for (iVar1 = *(int *)(param_1 + 0x28); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x10)) {
    if (*(int *)(iVar1 + 0x3c) != 0) {
      local_c = param_1;
      local_8 = FUN_00401570(iVar1);
      local_4 = *(undefined4 *)(iVar1 + 4);
      (**(code **)(**(int **)(iVar1 + 0x3c) + 0x48))(*(int **)(iVar1 + 0x3c),FUN_004018b0,&local_c);
    }
  }
  return 0;
}


