
/* ==== FUN_004dee06 @ 004dee06 ==== 
 * signature: HDC __stdcall FUN_004dee06(int * param_1, byte param_2)
 * body: 004dee06-004def92
 */

HDC FUN_004dee06(int *param_1,byte param_2)

{
  int iVar1;
  LONG *pLVar2;
  HBITMAP pHVar3;
  HGDIOBJ pvVar4;
  uint uVar5;
  void *local_c;
  BITMAPINFO *local_8;
  
  DAT_0052bf30 = 0;
  if ((param_2 & 1) == 0) {
    FUN_004c8550(*param_1,&local_8,&local_c);
    if ((param_2 & 2) == 0) {
      DAT_0052bf04 = FUN_004b78e5(DAT_0052bef8);
    }
    else {
      pLVar2 = &(local_8->bmiHeader).biWidth;
      if (*pLVar2 == 0) {
        *pLVar2 = 1;
      }
      pLVar2 = &(local_8->bmiHeader).biHeight;
      if (*pLVar2 == 0) {
        *pLVar2 = 1;
      }
      uVar5 = (local_8->bmiHeader).biSize;
      if ((local_8->bmiHeader).biBitCount < 0x10) {
        uVar5 = uVar5 + (local_8->bmiHeader).biClrUsed * 4;
      }
      if ((void *)((int)&(((BITMAPINFO *)(local_8->bmiColors + -10))->bmiHeader).biSize + uVar5) ==
          local_c) {
        *(undefined4 *)(*param_1 + 0x4c) = 0;
        pHVar3 = CreateDIBSection(DAT_0052bef8,local_8,0,(void **)(*param_1 + 0x4c),(HANDLE)0x0,0);
        *(HBITMAP *)(*param_1 + 0x3c) = pHVar3;
        if (*(int *)(*param_1 + 0x3c) != 0) {
          FID_conflict__memcpy(*(void **)(*param_1 + 0x4c),local_c,(local_8->bmiHeader).biSizeImage)
          ;
          FUN_004a8dfd(*(undefined4 **)(*param_1 + 0x48),uVar5);
        }
      }
      if (*(int *)(*param_1 + 0x3c) == 0) {
        DAT_0052bf04 = (HDC)0x0;
      }
      else {
        DAT_0052bf04 = CreateCompatibleDC(DAT_0052bef8);
        FUN_004b7678(DAT_0052bef8,DAT_0052bf04,1);
        if (DAT_0052bf04 != (HDC)0x0) {
          iVar1 = *param_1;
          pvVar4 = SelectObject(DAT_0052bf04,*(HGDIOBJ *)(iVar1 + 0x3c));
          *(HGDIOBJ *)(iVar1 + 0x40) = pvVar4;
          *(HDC *)(*param_1 + 0x34) = DAT_0052bf04;
          iVar1 = *param_1;
          FUN_004c85f3(1,iVar1,*(HGDIOBJ *)(iVar1 + 0x3c),*(UINT *)(**(int **)(iVar1 + 0x48) + 0x20)
                       ,(RGBQUAD *)(**(int **)(iVar1 + 0x48) + 0x28));
        }
        *(byte *)(*param_1 + 0x33) = *(byte *)(*param_1 + 0x33) | 4;
      }
      *(HDC *)(*param_1 + 0x34) = DAT_0052bf04;
      DAT_0052bf30 = 1;
    }
  }
  else {
    DAT_0052bf04 = DAT_0052b520;
    if (DAT_0052b498 == DAT_0052bef8) {
      DAT_0052bf04 = DAT_0052b49c;
    }
  }
  return DAT_0052bf04;
}


