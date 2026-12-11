
/* ==== FUN_004f0a94 @ 004f0a94 ==== 
 * signature: undefined4 __stdcall FUN_004f0a94(short param_1, int * param_2)
 * body: 004f0a94-004f0b00
 */

undefined4 FUN_004f0a94(short param_1,int *param_2)

{
  undefined4 local_c;
  short local_8;
  short local_6;
  
  if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
    local_c = 0;
  }
  else {
    FUN_004f2598(param_2,1);
    FUN_004f23ca(param_2,1,(undefined1 *)0x0);
    FUN_004f16d5(param_2,param_1,(short *)((int)&local_c + 2),(short *)&local_c,&local_6,&local_8);
    local_c = CONCAT22(local_c._2_2_,(short)local_c + local_6);
    FUN_004f23ca(param_2,0,(undefined1 *)0x0);
    FUN_004f2598(param_2,0);
  }
  return local_c;
}


