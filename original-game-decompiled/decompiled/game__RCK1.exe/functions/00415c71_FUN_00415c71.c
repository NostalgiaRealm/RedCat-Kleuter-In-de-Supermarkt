
/* ==== FUN_00415c71 @ 00415c71 ==== 
 * signature: undefined __stdcall FUN_00415c71(uint * param_1)
 * body: 00415c71-00415e3c
 */

void FUN_00415c71(uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  size_t sVar4;
  undefined4 uVar5;
  undefined4 local_40 [4];
  undefined4 local_30 [4];
  undefined4 local_20 [2];
  undefined4 local_18 [5];
  
  puVar2 = FUN_004fd207((int *)param_1,0xb);
  if (puVar2 != (uint *)0x0) {
    iVar3 = FUN_0050506e(puVar2);
    if (0 < iVar3) {
      FUN_00415a1d(puVar2,'\x01');
      FUN_004fd16c(param_1,0xb,puVar2);
    }
  }
  FUN_0050472d(puVar2);
  puVar2 = FUN_004fd207((int *)param_1,6);
  if (puVar2 != (uint *)0x0) {
    iVar3 = FUN_0050506e(puVar2);
    if (iVar3 != 0) {
      FUN_004fb8e0('\0',(short *)*puVar2);
      FUN_004fd16c(param_1,6,puVar2);
    }
  }
  FUN_0050472d(puVar2);
  sVar4 = FUN_004fd1af((int *)param_1,7,local_18,0x14);
  if (0 < (int)sVar4) {
    FUN_00415940(1,local_18);
    FUN_004fcfa2(param_1,7,local_18,0x14);
  }
  sVar4 = FUN_004fd1af((int *)param_1,8,local_18,0x14);
  if (0 < (int)sVar4) {
    FUN_00415940(1,local_18);
    FUN_004fcfa2(param_1,8,local_18,0x14);
  }
  sVar4 = FUN_004fd1af((int *)param_1,5,local_18,0x14);
  if (0 < (int)sVar4) {
    FUN_00415940(1,local_18);
    FUN_004fcfa2(param_1,5,local_18,0x14);
  }
  sVar4 = FUN_004fd1af((int *)param_1,9,local_40,0x10);
  if (0 < (int)sVar4) {
    FUN_0041597f(1,local_40);
    FUN_004fcfa2(param_1,9,local_40,0x10);
  }
  sVar4 = FUN_004fd1af((int *)param_1,0xc,local_30,0x10);
  if (0 < (int)sVar4) {
    FUN_00415955(1,local_30);
    FUN_004fcfa2(param_1,0xc,local_30,0x10);
  }
  sVar4 = FUN_004fd1af((int *)param_1,0xd,local_20,8);
  if (0 < (int)sVar4) {
    FUN_0041596a(1,local_20);
    FUN_004fcfa2(param_1,0xd,local_20,8);
  }
  FUN_00415994(param_1,3,1,'\0');
  FUN_00415994(param_1,2,1,'\0');
  FUN_00415994(param_1,1,1,'\0');
  FUN_00415994(param_1,0,0,'\0');
  FUN_00415994(param_1,10,0,'\0');
  uVar1 = *param_1;
  uVar5 = FUN_0050489d(*(undefined4 *)(uVar1 + 0xc));
  *(undefined4 *)(uVar1 + 0xc) = uVar5;
  uVar1 = *param_1;
  uVar5 = FUN_0050489d(*(undefined4 *)(uVar1 + 0x10));
  *(undefined4 *)(uVar1 + 0x10) = uVar5;
  FUN_004fd2e4((int *)param_1);
  return;
}


