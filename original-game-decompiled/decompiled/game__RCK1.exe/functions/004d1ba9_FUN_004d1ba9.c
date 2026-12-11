
/* ==== FUN_004d1ba9 @ 004d1ba9 ==== 
 * signature: undefined __stdcall FUN_004d1ba9(void)
 * body: 004d1ba9-004d1c4d
 */

void FUN_004d1ba9(void)

{
  HGLOBAL hMem;
  LPVOID pvVar1;
  short sVar2;
  int iVar3;
  short sVar4;
  uint local_34 [10];
  undefined4 local_c;
  undefined4 local_8;
  
  sVar2 = 0;
  if (0 < DAT_0052bcb4) {
    do {
      iVar3 = sVar2 * 0xc;
      if (*(short *)(iVar3 + DAT_0052bcb0) == 0) {
        sVar4 = 0;
LAB_004d1c04:
        FUN_0040ba58(sVar4,local_34,&local_8,&local_c);
        hMem = FUN_004a94a2(2,0x40);
        pvVar1 = GlobalLock(hMem);
        *(LPVOID *)(iVar3 + 6 + DAT_0052bcb0) = pvVar1;
        FUN_0050f820(*(uint **)(iVar3 + 6 + DAT_0052bcb0),local_34);
      }
      else if (*(short *)(iVar3 + DAT_0052bcb0) == 1) {
        sVar4 = 1;
        goto LAB_004d1c04;
      }
      sVar2 = sVar2 + 1;
    } while (sVar2 < DAT_0052bcb4);
  }
  return;
}


