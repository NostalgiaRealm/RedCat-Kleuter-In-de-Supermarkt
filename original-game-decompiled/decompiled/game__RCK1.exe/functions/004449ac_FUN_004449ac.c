
/* ==== FUN_004449ac @ 004449ac ==== 
 * signature: undefined __stdcall FUN_004449ac(int * param_1)
 * body: 004449ac-00444a09
 */

void FUN_004449ac(int *param_1)

{
  undefined *puVar1;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  puVar1 = *(undefined **)(*param_1 + 0x52);
  if (puVar1 != (undefined *)0x0) {
    local_10 = *(undefined4 *)(puVar1 + 0x10);
    local_c = *(undefined4 *)(puVar1 + 0x14);
    FUN_00465da2(puVar1);
    FUN_00444d2b((short *)&local_10,&local_8);
    *(undefined4 *)(*param_1 + 0x52) = local_8;
    *(undefined4 *)(*param_1 + 0x56) = 0;
    FUN_004e0172((undefined2 *)(*param_1 + 0x26),0,0,0,0);
  }
  return;
}


