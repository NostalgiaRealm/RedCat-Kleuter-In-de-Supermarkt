
/* ==== FUN_004e3521 @ 004e3521 ==== 
 * signature: undefined4 __fastcall FUN_004e3521(void * param_1)
 * body: 004e3521-004e3588
 */

undefined4 __fastcall FUN_004e3521(void *param_1)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)param_1 + 0xea) == 0) {
    bVar1 = FUN_004e3bbf(*(void **)((int)param_1 + 0x58));
    if (CONCAT31(extraout_var,bVar1) != 0) {
      uVar2 = 1;
      FUN_004e35c9(param_1,*(undefined4 **)((int)param_1 + 0x58),
                   *(undefined4 *)((int)param_1 + 0xd2));
      *(int *)((int)param_1 + 0xea) = 1;
    }
  }
  if (*(int *)((int)param_1 + 0xee) == 0) {
    bVar1 = FUN_004e3bbf(*(void **)((int)param_1 + 0x5c));
    if (CONCAT31(extraout_var_00,bVar1) != 0) {
      uVar2 = 1;
      FUN_004e35c9(param_1,*(undefined4 **)((int)param_1 + 0x5c),
                   *(undefined4 *)((int)param_1 + 0xd6));
      *(int *)((int)param_1 + 0xee) = 1;
    }
  }
  return uVar2;
}


