
/* ==== FUN_0041915d @ 0041915d ==== 
 * signature: undefined __stdcall FUN_0041915d(int * param_1)
 * body: 0041915d-00419554
 */

void FUN_0041915d(int *param_1)

{
  int *piVar1;
  uint *puVar2;
  short sVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  char cVar9;
  char *pcVar10;
  undefined4 local_34 [8];
  undefined4 local_12;
  size_t local_c;
  undefined4 local_8;
  
  piVar4 = (int *)*param_1;
  piVar1 = param_1 + 2;
  switch((short)*piVar1) {
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 3:
    FUN_004184b8(param_1,*(int **)((int)param_1 + 10),1);
    break;
  case 4:
    FUN_004184e7(param_1,*(int **)((int)param_1 + 10),(uint *)piVar4[5],'\0',1);
    FUN_00417eda(param_1,7);
    break;
  case 6:
    FUN_00418328(param_1,0x6564694d);
    break;
  case 7:
    FUN_00418423(param_1,*(int **)((int)param_1 + 10));
    break;
  case 8:
    local_8 = (uint)(uint3)local_8;
    local_12._3_1_ = '\0';
    uVar7 = FUN_0041568a(piVar4);
    if ((char)uVar7 != '\0') {
      local_12._3_1_ = '\x01';
    }
    if (local_12._3_1_ == '\0') {
      uVar8 = param_1[1];
      pcVar10 = (char *)((int)&local_8 + 3);
      cVar9 = '\0';
      piVar4 = (int *)FUN_00417827(uVar8);
      DAT_0052f748 = FUN_00415190(piVar4,uVar8,cVar9,pcVar10);
      if (local_8._3_1_ != '\0') {
        local_12._3_1_ = '\x01';
      }
    }
    if (local_12._3_1_ == '\0') {
      if (DAT_0052f748 == 0) {
        DAT_0052f748 = 0x1f6;
      }
      *(int *)((int)param_1 + 0x1a) = (int)DAT_0052f748;
    }
    else {
      puVar5 = (undefined4 *)FUN_00414a43((short)param_1[1]);
      FUN_0042251f(local_34,*puVar5,(int)*(short *)(puVar5 + 2));
      *(undefined2 *)piVar1 = 3;
      *(undefined4 **)((int)param_1 + 10) = local_34;
      FUN_00417dfb(param_1);
    }
    break;
  case 9:
    FUN_0042250a(local_34,DAT_00534880);
    *(undefined2 *)piVar1 = 4;
    *(undefined4 **)((int)param_1 + 10) = local_34;
    FUN_00417dfb(param_1);
    break;
  case 10:
    *(undefined2 *)piVar1 = 8;
    FUN_00417dfb(param_1);
    *(int *)((int)param_1 + 0x1a) = (int)DAT_0052f748;
    break;
  case 0xb:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xf:
    FUN_00418ae2(param_1);
    break;
  case 0x10:
    FUN_004214ac(param_1[1]);
    FUN_00435af9(piVar4 + 5);
    FUN_00415736(piVar4,0);
    *(byte *)((int)piVar4 + 0xd) = *(byte *)((int)piVar4 + 0xd) & 0xf7;
    break;
  case 0x11:
    FUN_0041885f(param_1);
    break;
  case 0x12:
    FUN_00418988(param_1);
    break;
  case 0x14:
    FUN_00418879(param_1);
    break;
  case 0x16:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x18:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x40;
    if (((*(byte *)((int)piVar4 + 0xd) & 8) != 0) && (piVar4[5] != 0)) {
      iVar6 = FUN_00504d10(piVar4[5]);
      *(int *)((int)param_1 + 0x1a) = iVar6 + 0x40;
    }
    break;
  case 0x1a:
    FUN_004e0172(*(undefined2 **)((int)param_1 + 0x16),0,0,0,0);
    *(undefined4 *)((int)param_1 + 0x1a) = 0xffffffce;
    break;
  case 0x21:
    piVar1 = *(int **)((int)param_1 + 10);
    local_12 = 0;
    if ((*piVar1 == 0x23e) && (piVar1[1] == 0x241)) {
      local_8 = 0;
      local_12 = FUN_0044ae3c(param_1[1],&local_8);
      if ((local_8 != 0) && (local_12 == 0)) {
        piVar1[2] = local_8;
      }
    }
    else if (*piVar1 == 0x2e8) {
      piVar4 = (int *)*piVar4;
      piVar1[2] = 0;
      if (piVar1[1] == 0x2aa) {
        if ((piVar4 != (int *)0x0) && (iVar6 = FUN_004fd265(piVar4,6), 0 < iVar6)) {
          puVar5 = FUN_004fd207(piVar4,6);
          piVar1[2] = (int)puVar5;
        }
      }
      else {
        local_12 = -0x7ffbf444;
      }
    }
    else {
      piVar1[2] = 0;
      local_12 = -0x7ffbf445;
    }
    *(int *)((int)param_1 + 0x1a) = local_12;
    break;
  case 0x22:
    piVar1 = *(int **)((int)param_1 + 10);
    local_8 = 0;
    if ((*piVar1 == 0x23e) && (piVar1[1] == 0x241)) {
      local_8 = FUN_0044b00e(param_1[1],(int *)piVar1[2]);
    }
    else if (*piVar1 == 0x2e8) {
      if (piVar1[1] == 0x2aa) {
        puVar2 = (uint *)piVar1[2];
        local_c = FUN_0050506e(puVar2);
        FUN_005050ac(puVar2);
        FUN_00415867(piVar4,6,(void *)*puVar2,local_c);
        FUN_005050d2(puVar2);
        FUN_00417aea(param_1[1],0x1009);
      }
      else {
        local_8 = -0x7ffbf444;
      }
    }
    else {
      local_8 = -0x7ffbf445;
    }
    *(uint *)((int)param_1 + 0x1a) = local_8;
    break;
  case 0x23:
    iVar6 = FUN_0044be64(*(int *)((int)param_1 + 10));
    *(int *)((int)param_1 + 0x1a) = iVar6;
    break;
  case 0x24:
    uVar7 = *(undefined4 *)((int)param_1 + 10);
    iVar6 = FUN_00417f0d(param_1[1],0x22,uVar7,0);
    if (iVar6 == 0) {
      iVar6 = FUN_00417f0d(param_1[1],0x23,uVar7,0);
    }
    *(int *)((int)param_1 + 0x1a) = iVar6;
    break;
  case 0x25:
    iVar6 = FUN_00418b7b(param_1[1],*(int **)((int)param_1 + 10));
    *(int *)((int)param_1 + 0x1a) = iVar6;
    break;
  case 0x26:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x800407df;
    break;
  case 0x27:
    uVar7 = FUN_00419153();
    *(undefined4 *)((int)param_1 + 0x1a) = uVar7;
    break;
  case 0x28:
    uVar7 = FUN_00419158();
    *(undefined4 *)((int)param_1 + 0x1a) = uVar7;
    break;
  case 0x2b:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x2c:
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0x2e:
    puVar5 = *(undefined4 **)((int)param_1 + 10);
    *puVar5 = 0;
    puVar5[1] = 0;
    break;
  case 0x2f:
    *(undefined4 *)((int)param_1 + 0x1a) = 0xffffffff;
    break;
  case 0x30:
    sVar3 = FUN_00418380(param_1);
    *(int *)((int)param_1 + 0x1a) = (int)sVar3;
    break;
  case 0x31:
    FUN_00418409(param_1);
  }
  return;
}


