
/* ==== FUN_004ff919 @ 004ff919 ==== 
 * signature: uint __stdcall FUN_004ff919(int param_1)
 * body: 004ff919-004ff94d
 */

uint FUN_004ff919(int param_1)

{
  ushort uVar1;
  uint uVar2;
  ushort *puVar3;
  BOOL local_4;
  
  puVar3 = (ushort *)(**(int **)(param_1 + 0x82) + 0x16);
  uVar1 = *puVar3;
  if ((uVar1 & 1) == 0) {
    uVar2 = 0;
  }
  else {
    *puVar3 = uVar1 & 0xfffe;
    uVar2 = FUN_004ff89a(param_1,&local_4);
  }
  return uVar2;
}


