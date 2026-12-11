
/* ==== FUN_0040cf2a @ 0040cf2a ==== 
 * signature: uint __stdcall FUN_0040cf2a(short param_1, ushort param_2, undefined4 param_3, int * param_4, int param_5, undefined4 * param_6, size_t * param_7)
 * body: 0040cf2a-0040cf9d
 */

uint FUN_0040cf2a(short param_1,ushort param_2,undefined4 param_3,int *param_4,int param_5,
                 undefined4 *param_6,size_t *param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  undefined4 local_8;
  
  if (param_1 == 0) {
    local_8 = FUN_0040cc12(param_2,param_3,param_4,param_5,param_6,param_7);
  }
  else if (param_1 == 1) {
    bVar1 = FUN_0040c9ce(*param_7,param_5,param_6);
    local_8 = CONCAT31(extraout_var,bVar1);
  }
  else if (param_1 == 2) {
    local_8 = FUN_0040c821(param_2);
  }
  else if (param_1 == 3) {
    local_8 = FUN_0040c813();
  }
  else if (param_1 == 4) {
    local_8 = FUN_0040c819();
  }
  return local_8;
}


