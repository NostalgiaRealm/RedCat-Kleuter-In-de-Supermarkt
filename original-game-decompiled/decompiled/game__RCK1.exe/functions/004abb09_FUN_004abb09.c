
/* ==== FUN_004abb09 @ 004abb09 ==== 
 * signature: undefined __stdcall FUN_004abb09(HDC param_1, short * param_2, undefined4 * param_3)
 * body: 004abb09-004abb7b
 */

void FUN_004abb09(HDC param_1,short *param_2,undefined4 *param_3)

{
  uint uVar1;
  short sVar2;
  HBITMAP ho;
  uint *puVar3;
  int iVar4;
  uint local_94 [32];
  int local_14 [4];
  
  puVar3 = (uint *)*param_3;
  sVar2 = 0;
  do {
    iVar4 = (int)sVar2;
    sVar2 = sVar2 + 1;
    uVar1 = *puVar3;
    puVar3 = puVar3 + 1;
    local_94[iVar4] = ~uVar1;
  } while (sVar2 < 0x20);
  ho = CreateBitmap(0x20,0x20,1,1,local_94);
  FUN_0040d016(param_2,local_14);
  FUN_0050099d(param_1,ho,local_14,0,1,0xcc0020);
  DeleteObject(ho);
  return;
}


