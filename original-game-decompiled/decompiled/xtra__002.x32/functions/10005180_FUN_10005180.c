
/* ==== FUN_10005180 @ 10005180 ==== 
 * signature: undefined __cdecl FUN_10005180(int param_1, uint * param_2, byte * param_3)
 * body: 10005180-100051d1
 */

void __cdecl FUN_10005180(int param_1,uint *param_2,byte *param_3)

{
  uint local_8;
  uint local_4;
  
  if (param_1 != 0) {
    FUN_100083a0(&local_8,param_3);
    *param_2 = local_8;
    param_2[1] = local_4;
    return;
  }
  FUN_100083e0((uint *)&param_3,param_3);
  *param_2 = (uint)param_3;
  return;
}


