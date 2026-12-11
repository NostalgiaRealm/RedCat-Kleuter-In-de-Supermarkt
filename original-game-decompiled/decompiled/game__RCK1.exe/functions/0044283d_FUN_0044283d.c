
/* ==== FUN_0044283d @ 0044283d ==== 
 * signature: undefined __stdcall FUN_0044283d(int * param_1, uint param_2)
 * body: 0044283d-0044291f
 */

void FUN_0044283d(int *param_1,uint param_2)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  
  iVar5 = FUN_0040f725(param_1);
  cVar1 = *(char *)(*param_1 + 0x5c);
  if ((int)param_2 < 0) {
    param_2 = -param_2;
    cVar2 = FUN_0040f522();
    if (cVar2 != '\0') {
      *(undefined1 *)(*param_1 + 0x5c) = 1;
    }
  }
  else {
    *(char *)(*param_1 + 0x5c) = '\0';
  }
  bVar3 = FUN_0040f86d(param_1);
  bVar4 = FUN_0040f837(param_1);
  cVar2 = DAT_0052e5dc;
  if (bVar4) {
    if (((bVar3) || (iVar5 == 0)) || (*(char *)(*param_1 + 0x5c) != cVar1)) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
  }
  iVar5 = ((int)((param_2 & 0xffff) * 1000) >> 0x10) + ((int)param_2 >> 0x10) * 1000;
  FUN_0040f760(param_1,iVar5);
  if (iVar5 == 0) {
    FUN_00442e3f(param_1);
  }
  else {
    if (bVar3) {
      iVar5 = *param_1;
      if ((*(int *)(iVar5 + 0x1e) == 0) && (*(char *)(iVar5 + 0x5c) != '\0')) {
        FUN_0040f581(param_1);
      }
      else if ((*(int *)(iVar5 + 0x1a) == 0) && (*(char *)(iVar5 + 0x5c) == '\0')) {
        FUN_0040f56f(param_1);
      }
    }
    if (cVar2 != '\0') {
      FUN_00442df9(param_1);
    }
  }
  return;
}


