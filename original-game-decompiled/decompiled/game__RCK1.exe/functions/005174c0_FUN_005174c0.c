
/* ==== FUN_005174c0 @ 005174c0 ==== 
 * signature: undefined4 __cdecl FUN_005174c0(int * param_1)
 * body: 005174c0-0051771a
 */

undefined4 __cdecl FUN_005174c0(int *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  if (DAT_0052d574 == 0) {
    return 0;
  }
  uVar3 = param_1[5];
  if ((uVar3 == DAT_0052d610) && (uVar3 == DAT_0052d620)) goto LAB_0051765d;
  if (DAT_00537668 == 0) {
    cvtdate(1,1,uVar3,4,1,0,0,2,0,0,0);
    uVar7 = 0;
    uVar10 = 0;
    uVar9 = 0;
    uVar3 = param_1[5];
    uVar8 = 2;
    uVar6 = 0;
    uVar5 = 5;
    uVar4 = 10;
LAB_00517651:
    uVar1 = 0;
    iVar2 = 1;
  }
  else {
    if (DAT_00537708 != 0) {
      uVar7 = (uint)DAT_0053770e;
      uVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = 0;
      uVar6 = (uint)DAT_0053770c;
      uVar5 = (uint)DAT_0053770e;
    }
    cvtdate(1,(uint)(DAT_00537708 == 0),uVar3,(uint)DAT_0053770a,uVar5,uVar6,uVar7,
            (uint)DAT_00537710,(uint)DAT_00537712,(uint)DAT_00537714,(uint)DAT_00537716);
    if (DAT_005376b4 == 0) {
      uVar7 = (uint)DAT_005376c2;
      uVar10 = (uint)DAT_005376c0;
      uVar9 = (uint)DAT_005376be;
      uVar8 = (uint)DAT_005376bc;
      uVar6 = (uint)DAT_005376b8;
      uVar5 = (uint)DAT_005376ba;
      uVar3 = param_1[5];
      uVar4 = (uint)DAT_005376b6;
      goto LAB_00517651;
    }
    uVar7 = (uint)DAT_005376c2;
    uVar10 = (uint)DAT_005376c0;
    uVar9 = (uint)DAT_005376be;
    uVar8 = (uint)DAT_005376bc;
    uVar1 = (uint)DAT_005376ba;
    uVar3 = param_1[5];
    uVar6 = 0;
    uVar5 = 0;
    uVar4 = (uint)DAT_005376b6;
    iVar2 = 0;
  }
  cvtdate(0,iVar2,uVar3,uVar4,uVar5,uVar6,uVar1,uVar8,uVar9,uVar10,uVar7);
LAB_0051765d:
  iVar2 = param_1[7];
  if (DAT_0052d614 < DAT_0052d624) {
    if ((iVar2 < DAT_0052d614) || (DAT_0052d624 < iVar2)) {
      return 0;
    }
    if ((DAT_0052d614 < iVar2) && (iVar2 < DAT_0052d624)) {
      return 1;
    }
  }
  else {
    if (iVar2 < DAT_0052d624) {
      return 1;
    }
    if (DAT_0052d614 < iVar2) {
      return 1;
    }
    if ((DAT_0052d624 < iVar2) && (iVar2 < DAT_0052d614)) {
      return 0;
    }
  }
  iVar2 = ((param_1[2] * 0x3c + param_1[1]) * 0x3c + *param_1) * 1000;
  if (param_1[7] == DAT_0052d614) {
    if (iVar2 < DAT_0052d618) {
      return 0;
    }
  }
  else if (DAT_0052d628 <= iVar2) {
    return 0;
  }
  return 1;
}


