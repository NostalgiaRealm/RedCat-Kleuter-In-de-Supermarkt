
/* ==== FUN_004a92ed @ 004a92ed ==== 
 * signature: undefined2 __stdcall FUN_004a92ed(void * param_1, undefined4 * param_2, uint param_3)
 * body: 004a92ed-004a9328
 */

undefined2 FUN_004a92ed(void *param_1,undefined4 *param_2,uint param_3)

{
  undefined4 *puVar1;
  
  *DAT_005387bc = 0;
  puVar1 = FUN_004a8bb7(param_3);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_004a9151(param_1,(void *)*puVar1,param_3);
  }
  *param_2 = puVar1;
  return *DAT_005387bc;
}


