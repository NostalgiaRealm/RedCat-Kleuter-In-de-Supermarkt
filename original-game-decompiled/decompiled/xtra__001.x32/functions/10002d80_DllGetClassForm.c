
/* ==== DllGetClassForm @ 10002d80 ==== 
 * signature: int __stdcall DllGetClassForm(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
 * body: 10002d80-10002dcd
 */

int DllGetClassForm(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  char local_4;
  
                    /* 0x2d80  2  DllGetClassForm */
  local_10 = param_2;
  local_c = param_3;
  local_8 = param_4;
  local_4 = '\0';
  FUN_10002dd0(param_1,FUN_10002d50,(undefined *)0x0,&local_10);
  return (-(uint)(local_4 != '\0') & 0x7ffbfffb) + 0x80040005;
}


