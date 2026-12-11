
/* ==== FUN_00504e64 @ 00504e64 ==== 
 * signature: undefined __stdcall FUN_00504e64(void * param_1, undefined4 * param_2, uint param_3)
 * body: 00504e64-00504e94
 */

void FUN_00504e64(void *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_00504cda(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    FID_conflict__memcpy((void *)*puVar1,param_1,param_3);
  }
  *param_2 = puVar1;
  FUN_004a9224();
  return;
}


