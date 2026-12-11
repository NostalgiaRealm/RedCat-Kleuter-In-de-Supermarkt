
/* ==== FUN_005036ea @ 005036ea ==== 
 * signature: undefined4 __stdcall FUN_005036ea(int * param_1)
 * body: 005036ea-0050373b
 */

uint FUN_005036ea(int *param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  char local_10c [264];
  
  uVar1 = FUN_00502fb5(param_1);
  iVar3 = 0;
  uVar2 = uVar1;
  if (0 < (int)uVar1) {
    do {
      uVar2 = FUN_00503539(param_1,iVar3,2,0,local_10c,(int *)0x0);
      if (((short)uVar2 == 0) && (local_10c[0] != '\0')) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < (int)uVar1);
  }
  return uVar2 & 0xffffff00;
}


