
/* ==== FUN_00475ec9 @ 00475ec9 ==== 
 * signature: undefined __stdcall FUN_00475ec9(ushort param_1, int * param_2, uint * param_3, undefined4 param_4, uint * param_5)
 * body: 00475ec9-00476116
 */

void FUN_00475ec9(ushort param_1,int *param_2,uint *param_3,undefined4 param_4,uint *param_5)

{
  uint *puVar1;
  uint *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  ushort uVar6;
  uint local_24;
  size_t local_20;
  short *local_1c;
  int local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint *local_8;
  
  uVar6 = param_1 & 0xfff0;
  puVar2 = FUN_00475e22(param_1 & 0xf,uVar6,(int)param_2,&param_4,param_3,&local_18);
  if (puVar2 != (uint *)0x0) {
    local_c = 0;
    local_8 = puVar2;
    if (local_18 == 2) {
      local_14 = FUN_0050506e(puVar2);
    }
    else {
      local_14 = FUN_00504d10((int)puVar2);
    }
    local_1c = (short *)((int)param_3 + 2);
    local_24 = local_14 - (uint)(*local_1c < 0);
    local_10 = local_24;
    if (param_2 != (int *)0x0) {
      FUN_00475c06(param_2,(int *)&local_c,(int *)&local_10,(byte *)*local_8,(int *)&local_24);
      FUN_00475d8a(param_2 + 9,(int *)&local_c,(int *)&local_10,&local_14,(int *)&local_8,local_18,
                   0xd);
      FUN_00475d8a(param_2 + 6,(int *)&local_c,(int *)&local_10,&local_14,(int *)&local_8,local_18,
                   DAT_00535ddc);
      FUN_00475d8a(param_2,(int *)&local_c,(int *)&local_10,&local_14,(int *)&local_8,local_18,0x20)
      ;
    }
    FUN_004758ad(&param_4);
    puVar1 = param_5;
    if (uVar6 == 0x20) {
      local_c = local_10;
    }
    else if (uVar6 == 0x30) {
      local_10 = local_c;
    }
    if (0 < *local_1c) {
      if (puVar2 != local_8) {
        FUN_00493b73(param_3,local_8,(short)local_c,'\0');
      }
      uVar3 = FUN_004943ff(param_3,local_c,local_10,puVar1);
      if ((char)uVar3 != '\0') {
        FUN_0050472d(puVar1);
        return;
      }
    }
    iVar5 = local_10 - local_c;
    iVar4 = FUN_0050506e(puVar1);
    local_20 = iVar4 - 1;
    iVar5 = local_20 - iVar5;
    if (0 < iVar5) {
      if (local_18 == 2) {
        puVar2 = FUN_0050503c(local_8,local_14 + iVar5);
      }
      else {
        puVar2 = FUN_00504d1c((int *)&local_8,local_14 + iVar5);
      }
      if (puVar2 == (uint *)0x0) {
        FUN_0050472d(puVar1);
        return;
      }
      FID_conflict__memcpy
                ((void *)((int)(*local_8 + local_10) + iVar5),(void *)(*local_8 + local_10),
                 local_14 - local_10);
    }
    FID_conflict__memcpy((void *)(*local_8 + local_c),(void *)*puVar1,local_20);
    FUN_0050472d(puVar1);
    if (iVar5 < 0) {
      FID_conflict__memcpy
                ((void *)(local_c + local_20 + *local_8),(void *)(local_10 + *local_8),
                 local_14 - local_10);
      if (local_18 == 2) {
        FUN_0050503c(local_8,local_14 + iVar5);
      }
      else {
        FUN_00504d1c((int *)&local_8,local_14 + iVar5);
      }
    }
    if (0 < *local_1c) {
      FUN_00493b73(param_3,local_8,(short)local_c,'\x01');
    }
  }
  return;
}


