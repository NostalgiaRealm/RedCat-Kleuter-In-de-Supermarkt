
/* ==== FUN_004516a8 @ 004516a8 ==== 
 * signature: undefined4 __stdcall FUN_004516a8(undefined4 param_1, uint * param_2)
 * body: 004516a8-0045170c
 */

undefined4 FUN_004516a8(undefined4 param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int *in_stack_00000018;
  uint local_108 [65];
  
  puVar1 = param_2;
  if (param_2 == (uint *)0x0) {
    puVar1 = (uint *)&DAT_005280ec;
  }
  FUN_0050f820(local_108,puVar1);
  uVar2 = FUN_0045166a((char *)local_108,&DAT_00529108);
  if ((uVar2 == 0) && (uVar2 = FUN_0045166a((char *)local_108,&DAT_00529100), uVar2 == 0)) {
    return 0;
  }
  (**(code **)(*in_stack_00000018 + 0x10))(in_stack_00000018,param_2);
  return 0;
}


