
/* ==== FUN_00406515 @ 00406515 ==== 
 * signature: undefined __stdcall FUN_00406515(int * param_1, int * param_2)
 * body: 00406515-0040655b
 */

void FUN_00406515(int *param_1,int *param_2)

{
  ushort local_c;
  short local_a;
  short local_8;
  short local_6;
  
  if (*(char *)(*param_1 + 0x48) == '\0') {
    FUN_00405d5a(param_1);
  }
  FUN_004062e7(param_1,&local_c);
  *param_2 = (int)(short)local_c;
  param_2[1] = (int)local_a;
  param_2[2] = (int)local_8;
  param_2[3] = (int)local_6;
  return;
}


