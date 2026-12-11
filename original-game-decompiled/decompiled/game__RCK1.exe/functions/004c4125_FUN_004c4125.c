
/* ==== FUN_004c4125 @ 004c4125 ==== 
 * signature: uint * __stdcall FUN_004c4125(size_t * param_1, int param_2, int param_3)
 * body: 004c4125-004c4266
 */

uint * FUN_004c4125(size_t *param_1,int param_2,int param_3)

{
  uint *puVar1;
  HBITMAP pHVar2;
  int iVar3;
  void *local_c;
  ushort local_6;
  
  local_6 = 0;
  iVar3 = 0;
  local_c = (void *)0x0;
  if (*(ushort *)((int)param_1 + 0xe) < 0x10) {
    iVar3 = param_1[8] << 2;
  }
  puVar1 = *(uint **)(param_2 + 0x48);
  if (param_3 == 0) {
    if (puVar1 == (uint *)0x0) {
      if (iVar3 == 0) {
        iVar3 = 4;
      }
      puVar1 = FUN_004a8bb7(*param_1 + iVar3);
      if (puVar1 != (uint *)0x0) {
        FUN_004a9151(param_1,(void *)*puVar1,*param_1);
        local_6 = FUN_004c40e7(param_2,(int *)puVar1);
        pHVar2 = CreateDIBSection(DAT_0052bef8,(BITMAPINFO *)*puVar1,0,&local_c,(HANDLE)0x0,0);
        *(HBITMAP *)(param_2 + 0x3c) = pHVar2;
        if (pHVar2 == (HBITMAP)0x0) {
          FUN_004a8dbe(puVar1);
          puVar1 = (uint *)0x0;
          local_6 = 0;
        }
        else {
          local_6 = local_6 | 0x400;
          *(uint **)(param_2 + 0x48) = puVar1;
        }
      }
    }
    else {
      puVar1 = FUN_004a8bb7(*param_1 + iVar3);
      if (puVar1 == (uint *)0x0) {
        puVar1 = (uint *)0x0;
      }
      else {
        FUN_004a9151(param_1,(void *)*puVar1,*param_1);
        local_6 = FUN_004c40e7(param_2,(int *)puVar1);
        pHVar2 = CreateDIBSection(DAT_0052bef8,(BITMAPINFO *)*puVar1,0,&local_c,(HANDLE)0x0,0);
        if (pHVar2 == (HBITMAP)0x0) {
          FUN_004a8dbe(puVar1);
          puVar1 = (uint *)0x0;
          local_6 = 0;
        }
        else {
          FUN_0042ac00(param_2);
          *(uint **)(param_2 + 0x48) = puVar1;
          local_6 = local_6 | 0x400;
          *(HBITMAP *)(param_2 + 0x3c) = pHVar2;
        }
      }
    }
    *(undefined4 *)(param_2 + 0x44) = 0;
  }
  if (puVar1 != (uint *)0x0) {
    FUN_004a9151(param_1,(void *)*puVar1,*param_1);
    if (param_3 == 0) {
      *(void **)(param_2 + 0x4c) = local_c;
    }
    *(ushort *)(param_2 + 0x32) = *(ushort *)(param_2 + 0x32) | local_6 | 0x20;
  }
  return puVar1;
}


