
/* ==== FUN_10014dd8 @ 10014dd8 ==== 
 * signature: undefined4 __cdecl FUN_10014dd8(CHAR * param_1, CHAR * param_2, uint * param_3, int param_4)
 * body: 10014dd8-10014e53
 */

undefined4 __cdecl FUN_10014dd8(CHAR *param_1,CHAR *param_2,uint *param_3,int param_4)

{
  int iVar1;
  uint local_3c [7];
  uint local_20;
  uint local_1c;
  uint local_18;
  uint local_14;
  uint local_10;
  uint local_8;
  
  iVar1 = FUN_10014e54(param_2,&local_20);
  if (iVar1 == 0) {
    if (param_3 == (uint *)0x0) {
      iVar1 = FUN_10014e54(param_1,local_3c);
      if (iVar1 != 0) {
        return 1;
      }
      param_3 = local_3c;
    }
    else {
      param_3[6] = local_8;
    }
    if (((*param_3 < local_20) || ((*param_3 == local_20 && (param_3[1] <= local_1c)))) ||
       ((param_4 == 0 &&
        ((((param_3[2] != local_18 || (param_3[3] != local_14)) || (param_3[4] != local_10)) ||
         (param_3[6] != local_8)))))) {
      return 0;
    }
  }
  return 1;
}


