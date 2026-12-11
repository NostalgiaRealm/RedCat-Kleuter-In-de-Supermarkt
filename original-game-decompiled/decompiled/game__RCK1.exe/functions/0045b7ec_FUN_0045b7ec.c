
/* ==== FUN_0045b7ec @ 0045b7ec ==== 
 * signature: undefined __stdcall FUN_0045b7ec(undefined4 * param_1, undefined4 param_2, short param_3, int param_4)
 * body: 0045b7ec-0045b825
 */

void FUN_0045b7ec(undefined4 *param_1,undefined4 param_2,short param_3,int param_4)

{
  uint *puVar1;
  undefined4 uVar2;
  
  DAT_0052f748 = 0;
  puVar1 = FUN_0045e46b(param_1,0x63636c20,param_4);
  if (puVar1 != (uint *)0x0) {
    uVar2 = FUN_004132f6(DAT_0052e5d8,param_3,puVar1);
    DAT_0052f748 = (undefined2)uVar2;
  }
  return;
}


