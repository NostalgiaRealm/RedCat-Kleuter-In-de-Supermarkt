
/* ==== FUN_00501966 @ 00501966 ==== 
 * signature: int __stdcall FUN_00501966(void)
 * body: 00501966-0050198b
 */

int FUN_00501966(void)

{
  int iVar1;
  
  iVar1 = *DAT_00538784;
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(byte *)(**(int **)(iVar1 + 0x82) + 0x16) & 1) != 0) break;
    iVar1 = *(int *)(iVar1 + 0x90);
  }
  return iVar1;
}


