
/* ==== FUN_004e35c9 @ 004e35c9 ==== 
 * signature: undefined __thiscall FUN_004e35c9(void * this, undefined4 * param_1, undefined4 param_2)
 * body: 004e35c9-004e360d
 */

void __thiscall FUN_004e35c9(void *this,undefined4 *param_1,undefined4 param_2)

{
  _memset(param_1,0,0x28);
  *param_1 = 0x28;
  param_1[2] = param_1[0xb];
  param_1[3] = param_1[0xc];
  param_1[4] = param_2;
  *(undefined4 *)(param_1[10] + 0x24) = 1;
  FUN_004e35a2(this,param_1);
  return;
}


