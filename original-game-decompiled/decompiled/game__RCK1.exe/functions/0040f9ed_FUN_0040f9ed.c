
/* ==== FUN_0040f9ed @ 0040f9ed ==== 
 * signature: undefined __stdcall FUN_0040f9ed(int * param_1)
 * body: 0040f9ed-0040fa7e
 */

void FUN_0040f9ed(int *param_1)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if ((*(char *)(iVar5 + 6) == '\0') || (*(char *)(iVar5 + 0xb) == '\0')) goto LAB_0040fa75;
  iVar3 = FUN_0040f6b7(*(short *)(iVar5 + 0x3e));
  iVar5 = *param_1;
  if (*(char *)(iVar5 + 0x5c) == '\0') {
    uVar4 = *(uint *)(iVar5 + 0x1e);
    if (uVar4 == 0) {
      uVar4 = FUN_0040f6a1(*(short *)(iVar5 + 0x3e));
    }
  }
  else {
    uVar4 = (*(uint *)(iVar5 + 0x1a) == 0) - 1 & *(uint *)(iVar5 + 0x1a);
  }
  cVar1 = *(char *)(*param_1 + 0x5c);
  if (cVar1 == '\0') {
LAB_0040fa49:
    if (iVar3 < (int)uVar4) {
LAB_0040fa53:
      iVar5 = FUN_0040f9ac(param_1);
      if (iVar5 != 0) {
        bVar2 = FUN_0040fa97(param_1);
        if (bVar2) {
          FUN_0040efa5(param_1);
        }
        else {
          *(undefined1 *)(*param_1 + 6) = 0;
        }
      }
      goto LAB_0040fa75;
    }
  }
  else if ((int)uVar4 < iVar3) {
    if (cVar1 == '\0') goto LAB_0040fa49;
    goto LAB_0040fa53;
  }
  *(undefined1 *)(*param_1 + 6) = 0;
LAB_0040fa75:
  FUN_0040fa7f();
  return;
}


