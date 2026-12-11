
/* ==== FUN_0047460d @ 0047460d ==== 
 * signature: short __stdcall FUN_0047460d(short param_1, int param_2, int param_3, int param_4)
 * body: 0047460d-004746c8
 */

short FUN_0047460d(short param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  uint *puVar2;
  short sVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  int local_20 [5];
  undefined2 local_a;
  short sStack_8;
  undefined4 local_5;
  undefined1 uStack_1;
  
  uStack_1 = (undefined1)((uint)unaff_EBP >> 0x18);
  sVar3 = 0;
  local_5 = CONCAT31((int3)unaff_EBP,'\x01' - (param_4 == 1));
  FUN_00473c79(param_1,&sStack_8,&local_a);
  puVar2 = DAT_00535d36;
  uVar1 = *(ushort *)(*DAT_00535d36 + 0x26);
  if ((((char)local_5 == '\0') && ((uVar1 & 1) == 0)) && ((uVar1 & 0x40) == 0)) goto LAB_004746b2;
  if ((uVar1 & 0x40) == 0) {
LAB_00474673:
    sVar3 = FUN_00474550(param_2,puVar2,param_3,(char)local_5);
    if (sVar3 == 0) {
      uVar4 = FUN_004743dc(param_2,DAT_00535d32,*(int *)(*puVar2 + 0x20));
      sVar3 = (short)uVar4;
    }
  }
  else {
    sVar3 = FUN_004741fa(local_20,param_2,(int *)DAT_00535d36);
    if (sVar3 == 0) goto LAB_00474673;
  }
  if ((uVar1 & 0x40) != 0) {
    sVar3 = FUN_004742a9(local_20,sVar3,(int *)puVar2);
  }
LAB_004746b2:
  FUN_00473cac(sStack_8,local_a);
  return sVar3;
}


