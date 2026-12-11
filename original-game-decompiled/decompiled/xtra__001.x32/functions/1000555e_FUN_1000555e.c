
/* ==== FUN_1000555e @ 1000555e ==== 
 * signature: undefined FUN_1000555e(void)
 * body: 1000555e-1000555f
 */

int FUN_1000555e(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_1000b2c0) &&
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


