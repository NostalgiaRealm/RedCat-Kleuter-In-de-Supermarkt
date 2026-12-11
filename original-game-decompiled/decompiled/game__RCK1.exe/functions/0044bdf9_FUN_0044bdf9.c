
/* ==== FUN_0044bdf9 @ 0044bdf9 ==== 
 * signature: undefined4 __stdcall FUN_0044bdf9(char * param_1, int * param_2)
 * body: 0044bdf9-0044be31
 */

undefined4 FUN_0044bdf9(char *param_1,int *param_2)

{
  byte local_10c [262];
  short local_6;
  
  FUN_0044ba85(param_1,(char *)local_10c);
  FUN_00465133(local_10c,&local_6);
  *param_2 = (int)local_6;
  return 0;
}


