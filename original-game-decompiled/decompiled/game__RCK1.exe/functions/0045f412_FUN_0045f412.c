
/* ==== FUN_0045f412 @ 0045f412 ==== 
 * signature: uint * __stdcall FUN_0045f412(int * param_1, int param_2, uint param_3)
 * body: 0045f412-0045f4e1
 */

uint * FUN_0045f412(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  uVar1 = FUN_0045f36e(param_1,param_2);
  uVar2 = FUN_0045f384(param_1,param_2);
  if (uVar2 == param_3) {
    puVar3 = FUN_004266fa((-(uint)(param_3 == 0) & 10) + 0x46474443,0);
    if (puVar3 == (uint *)0x0) {
      puVar3 = (uint *)0x0;
    }
    else {
      uVar2 = FUN_00426dd6(puVar3,*(uint *)*param_1,uVar1,param_2);
      DAT_0052f748 = (short)uVar2;
      if (DAT_0052f748 == 0xc9) {
        FUN_00426784((uint)puVar3);
        puVar3 = FUN_004266fa((-(uint)(param_3 == 0) & 0x12fffe) + 0x4d433935,0);
        uVar1 = FUN_00426dd6(puVar3,*(uint *)*param_1,uVar1,param_2);
        DAT_0052f748 = (short)uVar1;
      }
      if (DAT_0052f748 == 0) {
        iVar4 = FUN_0042763a((int)puVar3,0x4b45592a);
        puVar5 = FUN_00422fbc((int)puVar3,iVar4);
        FUN_0042771d(puVar3,puVar5);
      }
      else {
        FUN_00426784((uint)puVar3);
        puVar3 = (uint *)0x0;
      }
    }
  }
  else {
    puVar3 = (uint *)0xffffffff;
  }
  return puVar3;
}


