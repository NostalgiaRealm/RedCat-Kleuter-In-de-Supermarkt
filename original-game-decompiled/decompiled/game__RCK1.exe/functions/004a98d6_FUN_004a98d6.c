
/* ==== FUN_004a98d6 @ 004a98d6 ==== 
 * signature: undefined4 __stdcall FUN_004a98d6(int param_1, void * param_2, uint param_3, size_t * param_4)
 * body: 004a98d6-004a98fb
 */

undefined4 FUN_004a98d6(int param_1,void *param_2,uint param_3,size_t *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 0x80040057;
  if (param_3 < 0x21) {
    uVar1 = FUN_004a9845(param_1,param_2,param_3,'\0',param_4);
  }
  return uVar1;
}


