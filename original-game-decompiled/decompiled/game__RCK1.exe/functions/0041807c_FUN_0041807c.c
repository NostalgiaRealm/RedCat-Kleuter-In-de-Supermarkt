
/* ==== FUN_0041807c @ 0041807c ==== 
 * signature: uint * __stdcall FUN_0041807c(int * param_1, uint param_2, int * param_3, int param_4)
 * body: 0041807c-004181bf
 */

uint * FUN_0041807c(int *param_1,uint param_2,int *param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 unaff_EBP;
  uint *local_c;
  short local_6;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  uStack_4 = (undefined2)unaff_EBP;
  uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
  iVar1 = *param_1;
  local_c = (uint *)0x0;
  iVar3 = FUN_00422af2(param_3,param_2,*(int *)(iVar1 + 4));
  if (iVar3 == -1) {
    DAT_0052f748 = 0x10;
  }
  else {
    uVar4 = FUN_00422d6c(param_3,iVar3);
    if (uVar4 != 0) {
      if (param_4 == 2) {
        local_c = (uint *)FUN_0050471d(uVar4,1);
      }
      else {
        local_c = (uint *)FUN_00504cda(uVar4);
      }
      if (local_c == (uint *)0x0) {
        DAT_0052f748 = DAT_0052c568;
      }
      else {
        if (param_4 == 2) {
          FUN_005050ac(local_c);
        }
        else {
          bVar2 = FUN_004a922d((int)local_c);
          local_6 = (short)(char)bVar2;
        }
        uVar5 = FUN_00422b4a(param_3,iVar3);
        DAT_0052f748 = (short)uVar5;
        if (DAT_0052f748 == 0) {
          DAT_0052f748 = FUN_00422ba9(param_3,(void *)*local_c,uVar4);
          FUN_00422cab(param_3);
          if (DAT_0052f748 == 0) {
            FUN_0040aee6(1,param_2,*(undefined4 *)(iVar1 + 4),uVar4,(byte *)*local_c);
          }
        }
        if (param_4 == 2) {
          FUN_005050d2(local_c);
        }
        else {
          FUN_004a9259((int)local_c,(byte)local_6);
        }
        if ((DAT_0052f748 != 0) && (local_c != (uint *)0x0)) {
          if (param_4 == 2) {
            FUN_0050473d(&local_c);
          }
          else {
            FUN_00435af9(&local_c);
          }
        }
      }
    }
  }
  return local_c;
}


