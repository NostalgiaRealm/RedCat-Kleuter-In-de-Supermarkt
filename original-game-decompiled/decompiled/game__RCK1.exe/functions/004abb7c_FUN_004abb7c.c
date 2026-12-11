
/* ==== FUN_004abb7c @ 004abb7c ==== 
 * signature: undefined __stdcall FUN_004abb7c(HDC param_1, short * param_2, undefined4 * param_3)
 * body: 004abb7c-004abbe8
 */

void FUN_004abb7c(HDC param_1,short *param_2,undefined4 *param_3)

{
  ushort uVar1;
  short sVar2;
  HBITMAP ho;
  ushort *puVar3;
  int iVar4;
  ushort local_34 [16];
  int local_14 [4];
  
  puVar3 = (ushort *)*param_3;
  sVar2 = 0;
  do {
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    iVar4 = (int)sVar2;
    sVar2 = sVar2 + 1;
    local_34[iVar4] = ~uVar1;
  } while (sVar2 < 0x10);
  ho = CreateBitmap(0x10,0x10,1,1,local_34);
  FUN_0040d016(param_2,local_14);
  FUN_0050099d(param_1,ho,local_14,0,1,0xcc0020);
  DeleteObject(ho);
  return;
}


