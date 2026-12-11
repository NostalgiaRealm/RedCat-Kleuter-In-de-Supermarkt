
/* ==== FUN_0042c6cc @ 0042c6cc ==== 
 * signature: undefined __stdcall FUN_0042c6cc(undefined4 * param_1)
 * body: 0042c6cc-0042c6f8
 */

void FUN_0042c6cc(undefined4 *param_1)

{
  short sVar1;
  int iVar2;
  undefined4 *puVar3;
  
  sVar1 = 0;
  do {
    (&DAT_0052e388)[sVar1] = sVar1;
    sVar1 = sVar1 + 1;
  } while (sVar1 < 0x100);
  puVar3 = &DAT_0052e360;
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = *param_1;
    param_1 = param_1 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}


