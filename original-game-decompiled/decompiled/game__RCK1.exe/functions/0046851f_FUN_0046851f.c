
/* ==== FUN_0046851f @ 0046851f ==== 
 * signature: undefined __stdcall FUN_0046851f(uint * param_1, undefined4 * param_2, short param_3, int * param_4, char param_5)
 * body: 0046851f-004685fa
 */

void FUN_0046851f(uint *param_1,undefined4 *param_2,short param_3,int *param_4,char param_5)

{
  uint *puVar1;
  short local_88 [62];
  uint local_c;
  undefined4 local_8;
  
  _memset(param_2,0,0x12);
  _memset(local_88,0,0x7a);
  if (param_1 == (uint *)0x0) {
    DAT_0052f748 = -0x6c;
  }
  else {
    local_c = *(uint *)(*param_1 + 6);
    local_8 = *(undefined4 *)(*param_1 + 10);
    FUN_004680ca(param_2,&local_c,param_3,param_4,local_88,'\x01');
    if (DAT_0052f748 == 0) {
      puVar1 = FUN_004bf3c8(param_2);
      FUN_00468d7f();
      FUN_00468cb9((uint *)*param_1,puVar1,&local_c,&local_c,(param_5 == '\0') - 1 & 0xffff0040,
                   (uint *)0x0);
      FUN_00468d82();
      FUN_004bf3f2();
      goto LAB_004685dc;
    }
  }
  FUN_004bf3f5(param_2);
LAB_004685dc:
  FUN_0046818b(local_88);
  if (param_1 != (uint *)0x0) {
    FUN_0042ac94(param_1);
  }
  return;
}


