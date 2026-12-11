
/* ==== FUN_004b60de @ 004b60de ==== 
 * signature: undefined __stdcall FUN_004b60de(undefined4 param_1, undefined4 * param_2, uint param_3, LONG param_4, char * param_5, uint * param_6, byte param_7)
 * body: 004b60de-004b6114
 */

void FUN_004b60de(undefined4 param_1,undefined4 *param_2,uint param_3,LONG param_4,char *param_5,
                 uint *param_6,byte param_7)

{
  if ((param_7 & 1) == 0) {
    FUN_004b6115(param_3,param_4,param_5,param_6);
  }
  else {
    FUN_004b619a(param_2,param_3,param_4,param_5,*param_6);
  }
  return;
}


