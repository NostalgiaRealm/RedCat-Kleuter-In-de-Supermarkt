
/* ==== FUN_00491f7b @ 00491f7b ==== 
 * signature: undefined1 __stdcall FUN_00491f7b(undefined4 * param_1, undefined4 param_2, uint param_3, undefined4 * param_4, undefined4 * param_5, int * param_6)
 * body: 00491f7b-00491fbc
 */

undefined1
FUN_00491f7b(undefined4 *param_1,undefined4 param_2,uint param_3,undefined4 *param_4,
            undefined4 *param_5,int *param_6)

{
  char cVar1;
  undefined1 uVar2;
  
  *param_4 = 6;
  param_4[1] = param_1;
  cVar1 = FUN_00491b79(param_1,param_2,param_3,param_4,param_5,param_6);
  *param_4 = 0;
  param_4[1] = 0;
  if ((cVar1 != '\0') || (uVar2 = 0, *param_6 != 0)) {
    uVar2 = 1;
  }
  return uVar2;
}


