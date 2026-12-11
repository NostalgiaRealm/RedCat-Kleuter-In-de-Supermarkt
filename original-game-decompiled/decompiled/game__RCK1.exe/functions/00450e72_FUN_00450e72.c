
/* ==== FUN_00450e72 @ 00450e72 ==== 
 * signature: undefined4 __stdcall FUN_00450e72(int param_1, int * param_2)
 * body: 00450e72-00450e9b
 */

undefined4 FUN_00450e72(int param_1,int *param_2)

{
  uint *puVar1;
  int iVar2;
  
  *param_2 = 0xc;
  puVar1 = *(uint **)(*(int *)(param_1 + 4) + 0x18);
  if (puVar1 != (uint *)0x0) {
    iVar2 = FUN_0050506e(puVar1);
    *param_2 = iVar2 + 0xc;
  }
  return 0;
}


