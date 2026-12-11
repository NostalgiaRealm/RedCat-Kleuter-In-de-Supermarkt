
/* ==== FUN_0040674a @ 0040674a ==== 
 * signature: undefined __stdcall FUN_0040674a(int * param_1, undefined4 * param_2)
 * body: 0040674a-004067bd
 */

void FUN_0040674a(int *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_30 [34];
  undefined4 local_e;
  undefined4 local_a;
  
  local_e = CONCAT22((short)param_2[1],(short)*param_2);
  local_a = CONCAT22((short)param_2[3],(short)param_2[2]);
  iVar1 = *param_1;
  *(undefined4 *)(iVar1 + 0x3c) = local_e;
  *(undefined4 *)(iVar1 + 0x40) = local_a;
  FUN_00405cc0(param_1);
  if (*(int *)(*param_1 + 8) != 0) {
    uVar2 = FUN_0040549c((int)local_30,param_1);
    if ((char)uVar2 != '\0') {
      FUN_0043429f((undefined4 *)(DAT_00532b4e + 0x10));
      FUN_0040555c(param_1,(int)local_30);
    }
  }
  return;
}


