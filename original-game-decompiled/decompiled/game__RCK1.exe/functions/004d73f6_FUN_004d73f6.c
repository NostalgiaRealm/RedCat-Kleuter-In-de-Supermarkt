
/* ==== FUN_004d73f6 @ 004d73f6 ==== 
 * signature: short __stdcall FUN_004d73f6(int * param_1, undefined4 * param_2)
 * body: 004d73f6-004d751e
 */

short FUN_004d73f6(int *param_1,undefined4 *param_2)

{
  short *psVar1;
  bool bVar2;
  HGLOBAL hMem;
  int *piVar3;
  int iVar4;
  short sVar5;
  short local_a;
  short local_8;
  short local_6;
  
  psVar1 = (short *)*param_1;
  sVar5 = (short)((int)*psVar1 - 10U >> 2);
  if (sVar5 == 0) {
    *param_2 = 0;
  }
  else {
    iVar4 = (int)sVar5;
    if ((psVar1[iVar4 * 2 + 4] != psVar1[6]) || (bVar2 = false, psVar1[iVar4 * 2 + 3] != psVar1[5]))
    {
      bVar2 = true;
    }
    hMem = FUN_004a94a2(2,((uint)bVar2 + iVar4) * 8);
    *param_2 = hMem;
    if (hMem != (HGLOBAL)0x0) {
      piVar3 = GlobalLock(hMem);
      local_a = 0;
      if (0 < sVar5) {
        do {
          iVar4 = local_a * 4 + *param_1;
          local_8 = *(short *)(iVar4 + 0xc);
          local_6 = *(short *)(iVar4 + 10);
          if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
            FUN_004dbfc5(&local_8,&local_6);
          }
          local_a = local_a + 1;
          *piVar3 = (int)local_8;
          piVar3[1] = (int)local_6;
          piVar3 = piVar3 + 2;
        } while (local_a < sVar5);
      }
      if (bVar2) {
        local_8 = *(short *)(*param_1 + 0xc);
        local_6 = *(short *)(*param_1 + 10);
        if (*(int *)(DAT_0052bef4 + 0xe) != 0) {
          FUN_004dbfc5(&local_8,&local_6);
        }
        sVar5 = sVar5 + 1;
        *piVar3 = (int)local_8;
        piVar3[1] = (int)local_6;
      }
      GlobalUnlock((HGLOBAL)*param_2);
    }
  }
  return sVar5;
}


