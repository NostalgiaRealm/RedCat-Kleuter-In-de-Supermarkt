
/* ==== FUN_0042cc55 @ 0042cc55 ==== 
 * signature: undefined __stdcall FUN_0042cc55(int param_1)
 * body: 0042cc55-0042cc91
 */

void FUN_0042cc55(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  iVar2 = *(int *)(param_1 + 0x28);
  FUN_0042c948(param_1,iVar2,iVar1,*(int *)(param_1 + 0x30) - iVar2,*(int *)(param_1 + 0x34) - iVar1
               ,iVar2,iVar1,0xcc0020);
  FUN_0042c8f7(param_1);
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}


