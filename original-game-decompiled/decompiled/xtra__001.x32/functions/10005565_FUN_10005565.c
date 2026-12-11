
/* ==== FUN_10005565 @ 10005565 ==== 
 * signature: undefined FUN_10005565(void)
 * body: 10005565-100055d1
 */

int FUN_10005565(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  uint in_EAX;
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < in_EAX) &&
     ((*(byte *)((&DAT_1000b1c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_10005a20(param_1);
    iVar1 = FUN_100055e0(param_1,param_3,param_4);
    FUN_10005a90(param_1);
    return iVar1;
  }
  pDVar2 = FUN_10005b40();
  *pDVar2 = 9;
  pDVar2 = FUN_10005b50();
  *pDVar2 = 0;
  return -1;
}


