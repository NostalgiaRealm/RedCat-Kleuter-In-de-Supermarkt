
/* ==== FUN_00468448 @ 00468448 ==== 
 * signature: undefined __stdcall FUN_00468448(undefined4 * param_1, undefined4 * param_2, uint * param_3, short param_4, int * param_5, char param_6)
 * body: 00468448-0046851e
 */

void FUN_00468448(undefined4 *param_1,undefined4 *param_2,uint *param_3,short param_4,int *param_5,
                 char param_6)

{
  uint *puVar1;
  uint *puVar2;
  short local_88 [62];
  uint local_c;
  uint local_8;
  
  _memset(param_2,0,0x12);
  _memset(local_88,0,0x7a);
  if (param_3 == (uint *)0x0) {
    local_8 = *(uint *)((int)param_1 + 0xe);
    local_c = *(uint *)((int)param_1 + 10);
  }
  else {
    local_c = *param_3;
    local_8 = param_3[1];
  }
  FUN_004680ca(param_2,&local_c,param_4,param_5,local_88,'\x01');
  if (DAT_0052f748 == 0) {
    puVar1 = FUN_004bf3c8(param_2);
    puVar2 = FUN_004bf3c8(param_1);
    FUN_00468cb9(puVar2,puVar1,(uint *)((int)param_1 + 10),&local_c,
                 (param_6 == '\0') - 1 & 0xffff0040,(uint *)0x0);
    FUN_004bf3f2();
    FUN_004bf3f2();
  }
  else {
    FUN_004bf3f5(param_2);
  }
  FUN_0046818b(local_88);
  return;
}


