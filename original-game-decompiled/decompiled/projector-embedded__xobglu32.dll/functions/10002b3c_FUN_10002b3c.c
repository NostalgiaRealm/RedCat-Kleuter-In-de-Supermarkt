
/* ==== FUN_10002b3c @ 10002b3c ==== 
 * signature: undefined FUN_10002b3c(void)
 * body: 10002b3c-10002b6c
 */

undefined4 FUN_10002b3c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  
  iVar1 = 0;
  piVar3 = &DAT_10006c08;
  do {
    if (*piVar3 == param_1) break;
    piVar3 = piVar3 + 2;
    iVar1 = iVar1 + 1;
  } while (piVar3 < &DAT_10006c80);
  if ((&DAT_10006c08)[iVar1 * 2] == param_1) {
    uVar2 = *(undefined4 *)(iVar1 * 8 + 0x10006c0c);
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


