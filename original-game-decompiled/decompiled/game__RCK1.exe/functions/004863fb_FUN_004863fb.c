
/* ==== FUN_004863fb @ 004863fb ==== 
 * signature: undefined __stdcall FUN_004863fb(uint * param_1)
 * body: 004863fb-00486489
 */

void FUN_004863fb(uint *param_1)

{
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 unaff_EBP;
  byte local_114 [264];
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  FUN_004830b6(param_1,local_114);
  puVar2 = FUN_005047f5(param_1,1);
  puVar3 = FUN_005047f5(param_1,1);
  uVar4 = FUN_0049bdc4(local_114,(int *)&local_c,&local_6);
  if ((char)uVar4 == '\0') {
    local_6 = 3;
    local_c = (uint *)0x0;
  }
  sVar1 = FUN_00485c2c((int)local_c,local_6,(int)puVar2,(int)puVar3,1,1);
  FUN_00485ee8((int)local_114,CONCAT22((short)((uint)puVar2 >> 0x10),sVar1));
  if ((char)uVar4 != '\0') {
    FUN_0049bdab(local_c,local_6,sVar1);
  }
  return;
}


