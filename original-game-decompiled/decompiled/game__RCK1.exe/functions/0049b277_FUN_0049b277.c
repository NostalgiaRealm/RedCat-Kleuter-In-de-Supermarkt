
/* ==== FUN_0049b277 @ 0049b277 ==== 
 * signature: int __stdcall FUN_0049b277(undefined4 * param_1, int param_2)
 * body: 0049b277-0049b2c1
 */

int FUN_0049b277(undefined4 *param_1,int param_2)

{
  undefined2 local_18 [6];
  int *local_c;
  short local_8;
  short local_6;
  
  FUN_0049b1ce(&local_c,param_1,local_18,&local_6,&local_8,(short)param_2);
  if (((local_c != (int *)0x0) && (param_2 == 0)) && (*(short *)(*local_c + 0x18) != -1)) {
    local_6 = *(short *)(*local_c + 0x18);
  }
  return (int)local_6;
}


