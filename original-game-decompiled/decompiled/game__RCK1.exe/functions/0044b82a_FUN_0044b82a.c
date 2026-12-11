
/* ==== FUN_0044b82a @ 0044b82a ==== 
 * signature: undefined4 __stdcall FUN_0044b82a(short * param_1, int param_2)
 * body: 0044b82a-0044b909
 */

undefined4 FUN_0044b82a(short *param_1,int param_2)

{
  undefined1 *puVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  uVar5 = 0;
  puVar1 = (undefined1 *)(param_2 + 0x37);
  sVar2 = *param_1;
  *puVar1 = 0;
  if (*(short *)(DAT_0052e5d8 + 0x9fc) != sVar2) {
    iVar3 = FUN_0045e716(DAT_00532d7a,sVar2);
    if ((iVar3 == 0) || (*(int *)(iVar3 + 0x66) == 0)) {
      uVar5 = 0x80040bca;
    }
    else if ((*(uint **)(iVar3 + 0x76) == (uint *)0x0) || (sVar2 == 1)) {
      *puVar1 = 1;
      *(int *)(param_2 + 0x2a) = DAT_0052e5d8;
      *(int *)(param_2 + 0x2e) = DAT_00532b4e;
      *(undefined4 **)(param_2 + 0x32) = DAT_0052f74e;
      DAT_00532b4e = *(int *)(iVar3 + 0x82);
      if (DAT_00532b4e != 0) {
        DAT_00532b3e = *(undefined4 *)(DAT_00532b4e + 0x14);
        DAT_00532b3a = *(undefined4 *)(DAT_00532b4e + 0x10);
      }
      DAT_0052f74e = *(undefined4 **)(iVar3 + 0x72);
      DAT_0052e5d8 = iVar3;
      if (DAT_0052f74e == (undefined4 *)0x0) {
        DAT_0052f752 = 0;
      }
      else {
        DAT_0052f752 = *DAT_0052f74e;
      }
    }
    else {
      uVar4 = FUN_004053e5(param_2,*(uint **)(iVar3 + 0x76));
      if ((char)uVar4 == '\0') {
        uVar5 = 0x80040002;
      }
      else {
        *puVar1 = 2;
      }
    }
  }
  return uVar5;
}


