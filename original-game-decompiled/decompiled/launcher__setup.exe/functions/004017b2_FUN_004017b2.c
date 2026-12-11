
/* ==== FUN_004017b2 @ 004017b2 ==== 
 * signature: undefined4 __stdcall FUN_004017b2(void)
 * body: 004017b2-004018b4
 */

undefined4 FUN_004017b2(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint local_c;
  uint local_8;
  
  iVar2 = DAT_00405434;
  local_8 = DAT_0040545c;
  local_c = DAT_0040544c;
  FUN_00401d6d(DAT_0040544c & 7,&local_8,(int *)&local_c);
  FUN_00401d21(0x10,&local_8,&local_c);
  uVar3 = local_8 & 0xffff;
  FUN_00401d6d(0x10,&local_8,(int *)&local_c);
  FUN_00401d21(0x10,&local_8,&local_c);
  if (uVar3 == (~local_8 & 0xffff)) {
    FUN_00401d6d(0x10,&local_8,(int *)&local_c);
    for (; uVar3 != 0; uVar3 = uVar3 - 1) {
      if (DAT_00405344 != 0) goto LAB_004018b0;
      FUN_00401d21(8,&local_8,&local_c);
      *(undefined1 *)(DAT_0040541c + iVar2) = (undefined1)local_8;
      iVar2 = iVar2 + 1;
      if (iVar2 == 0x8000) {
        DAT_00405434 = 0x8000;
        FUN_00401d7e();
        iVar2 = 0;
      }
      FUN_00401d6d(8,&local_8,(int *)&local_c);
    }
    uVar1 = 0;
    DAT_00405434 = iVar2;
    DAT_0040544c = local_c;
    DAT_0040545c = local_8;
  }
  else {
LAB_004018b0:
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


