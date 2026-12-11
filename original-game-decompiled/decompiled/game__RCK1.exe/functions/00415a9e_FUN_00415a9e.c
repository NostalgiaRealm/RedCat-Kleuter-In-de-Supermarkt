
/* ==== FUN_00415a9e @ 00415a9e ==== 
 * signature: undefined __stdcall FUN_00415a9e(uint * param_1)
 * body: 00415a9e-00415c70
 */

void FUN_00415a9e(uint *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  size_t sVar5;
  undefined4 local_40 [4];
  undefined4 local_30 [4];
  undefined4 local_20 [2];
  undefined4 local_18 [5];
  
  FUN_004fd29b((int *)param_1);
  uVar1 = *param_1;
  uVar2 = FUN_0050489d(*(undefined4 *)(uVar1 + 0xc));
  *(undefined4 *)(uVar1 + 0xc) = uVar2;
  uVar1 = *param_1;
  uVar2 = FUN_0050489d(*(undefined4 *)(uVar1 + 0x10));
  *(undefined4 *)(uVar1 + 0x10) = uVar2;
  FUN_00415994(param_1,0,0,'\x01');
  FUN_00415994(param_1,1,1,'\x01');
  FUN_00415994(param_1,2,1,'\x01');
  FUN_00415994(param_1,3,1,'\x01');
  FUN_00415994(param_1,10,0,'\x01');
  puVar3 = FUN_004fd207((int *)param_1,6);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_0050506e(puVar3);
    if (iVar4 != 0) {
      FUN_004fb8e0('\x01',(short *)*puVar3);
      FUN_004fd16c(param_1,6,puVar3);
    }
  }
  FUN_0050472d(puVar3);
  sVar5 = FUN_004fd1af((int *)param_1,7,local_18,0x14);
  if (0 < (int)sVar5) {
    FUN_00415940(1,local_18);
    FUN_004fcfa2(param_1,7,local_18,0x14);
  }
  sVar5 = FUN_004fd1af((int *)param_1,8,local_18,0x14);
  if (0 < (int)sVar5) {
    FUN_00415940(1,local_18);
    FUN_004fcfa2(param_1,8,local_18,0x14);
  }
  sVar5 = FUN_004fd1af((int *)param_1,5,local_18,0x14);
  if (0 < (int)sVar5) {
    FUN_00415940(1,local_18);
    FUN_004fcfa2(param_1,5,local_18,0x14);
  }
  puVar3 = FUN_004fd207((int *)param_1,0xb);
  if (puVar3 != (uint *)0x0) {
    iVar4 = FUN_0050506e(puVar3);
    if (0 < iVar4) {
      FUN_00415a1d(puVar3,'\0');
      FUN_004fd16c(param_1,0xb,puVar3);
    }
    if (puVar3 != (uint *)0x0) {
      FUN_0050472d(puVar3);
    }
  }
  sVar5 = FUN_004fd1af((int *)param_1,9,local_40,0x10);
  if (0 < (int)sVar5) {
    FUN_0041597f(1,local_40);
    FUN_004fcfa2(param_1,9,local_40,0x10);
  }
  sVar5 = FUN_004fd1af((int *)param_1,0xc,local_30,0x10);
  if (0 < (int)sVar5) {
    FUN_00415955(1,local_30);
    FUN_004fcfa2(param_1,0xc,local_30,0x10);
  }
  sVar5 = FUN_004fd1af((int *)param_1,0xd,local_20,8);
  if (0 < (int)sVar5) {
    FUN_0041596a(1,local_20);
    FUN_004fcfa2(param_1,0xd,local_20,8);
  }
  return;
}


