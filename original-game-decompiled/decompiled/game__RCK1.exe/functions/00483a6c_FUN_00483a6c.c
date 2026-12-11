
/* ==== FUN_00483a6c @ 00483a6c ==== 
 * signature: short __stdcall FUN_00483a6c(uint * param_1, int * param_2)
 * body: 00483a6c-00483aef
 */

short FUN_00483a6c(uint *param_1,int *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  short sVar5;
  
  uVar4 = *param_1;
  sVar5 = *(short *)(uVar4 + 0x28);
  if (sVar5 < 0) {
    sVar5 = *(short *)(uVar4 + 8);
    FUN_004fd386(param_1,(int)sVar5);
    bVar3 = FUN_004825e8();
    if (!bVar3) {
      return -1;
    }
    uVar4 = *param_1;
  }
  else {
    *(undefined2 *)(uVar4 + 0x28) = *(undefined2 *)(sVar5 * 0xc + 0x6a + uVar4);
  }
  iVar2 = *param_2;
  *(undefined4 *)(iVar2 + 4) = 0;
  *(short *)(iVar2 + 0x12) = sVar5;
  *(undefined2 *)(iVar2 + 0x14) = DAT_00535d44;
  *(short *)(uVar4 + 0x24) = *(short *)(uVar4 + 0x24) + 1;
  puVar1 = (undefined4 *)(sVar5 * 0xc + 0x60 + uVar4);
  *(byte *)(uVar4 + 0x26) = *(byte *)(uVar4 + 0x26) | 1;
  *puVar1 = param_2;
  puVar1[1] = 0xffffffff;
  *(undefined2 *)(puVar1 + 2) = 0;
  return sVar5;
}


