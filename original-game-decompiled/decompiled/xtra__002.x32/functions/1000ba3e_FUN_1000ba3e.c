
/* ==== FUN_1000ba3e @ 1000ba3e ==== 
 * signature: undefined FUN_1000ba3e(void)
 * body: 1000ba3e-1000ba3f
 */

int FUN_1000ba3e(uint param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  DWORD *pDVar2;
  
  if ((param_1 < DAT_100154c0) &&
     ((*(byte *)((&DAT_100153c0)[(int)param_1 >> 5] + 4 + (param_1 & 0x1f) * 0x24) & 1) != 0)) {
    FUN_1000c3f0(param_1);
    iVar1 = FUN_1000bac0(param_1,param_3,param_4);
    FUN_1000c460(param_1);
    return iVar1;
  }
  pDVar2 = FUN_1000a590();
  *pDVar2 = 9;
  pDVar2 = FUN_1000a5a0();
  *pDVar2 = 0;
  return -1;
}


