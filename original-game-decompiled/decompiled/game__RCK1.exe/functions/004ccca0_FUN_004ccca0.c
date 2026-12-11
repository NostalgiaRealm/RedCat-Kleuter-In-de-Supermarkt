
/* ==== FUN_004ccca0 @ 004ccca0 ==== 
 * signature: undefined __thiscall FUN_004ccca0(void * this, int * param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, short param_7, undefined4 param_8, int * param_9, int * param_10, int * param_11)
 * body: 004ccca0-004cccf9
 */

void __thiscall
FUN_004ccca0(void *this,int *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,short param_7,undefined4 param_8,int *param_9,
            int *param_10,int *param_11)

{
  if (((param_7 == 0) && (param_11 == (int *)0x0)) && (DAT_00537b78 == 0)) {
    FUN_004cc631((int)param_1,param_3,param_4,param_5,param_6,param_9);
  }
  else {
    FUN_004ccc39(param_1,param_2,param_3,param_4,param_5,param_6,
                 CONCAT22((short)((uint)this >> 0x10),param_7),param_9,param_10,param_11);
  }
  return;
}


