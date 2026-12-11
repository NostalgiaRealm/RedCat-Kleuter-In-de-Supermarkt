
/* ==== FUN_0042059d @ 0042059d ==== 
 * signature: undefined __stdcall FUN_0042059d(void)
 * body: 0042059d-004205fc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0042059d(void)

{
  short sVar1;
  int iVar2;
  
  sVar1 = 1;
  if (0 < *(short *)(*(int *)*DAT_0052e5d8 + 8)) {
    do {
      iVar2 = (int)sVar1;
      sVar1 = sVar1 + 1;
      *(undefined2 *)
       (*(short *)(iVar2 * 0x18 + 8 + *(int *)*DAT_0052e5d8) * 0x168 + 6 + *DAT_0052b1c0) = 0;
    } while (sVar1 <= *(short *)(*(int *)*DAT_0052e5d8 + 8));
  }
  DAT_0052e268 = 1;
  _DAT_0052e25c = 0;
  return;
}


