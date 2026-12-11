
/* ==== FUN_0041db3b @ 0041db3b ==== 
 * signature: undefined __stdcall FUN_0041db3b(int * param_1)
 * body: 0041db3b-0041ddc7
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0041db3b(int *param_1)

{
  char cVar1;
  short sVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  short sVar6;
  undefined4 local_c;
  undefined4 local_8;
  
  switch((short)param_1[2]) {
  case 0:
    FUN_0041d300(param_1);
    break;
  case 1:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x22;
    break;
  case 2:
    FUN_0041d2d3(param_1);
    break;
  case 3:
    FUN_0041d4dc(param_1,*(int **)((int)param_1 + 10));
    break;
  case 4:
    FUN_0041d469(param_1,*(int **)((int)param_1 + 10));
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 10:
    FUN_0041d436(param_1);
    break;
  case 0xb:
    FUN_0041d2b9(param_1);
    break;
  case 0xc:
    FUN_0041d45d(param_1);
    break;
  case 0xd:
    FUN_0041d26c((int)param_1);
    break;
  case 0xe:
    FUN_0041d2c5((int)param_1);
    break;
  case 0xf:
    FUN_0041d451(param_1);
    break;
  case 0x10:
    FUN_0041d11b(param_1);
    break;
  case 0x11:
    FUN_0041d39d(param_1);
    break;
  case 0x12:
    FUN_0041d160(param_1);
    break;
  case 0x13:
    FUN_0041d266();
    break;
  case 0x14:
    FUN_0041d269();
    break;
  case 0x15:
    FUN_0041d41e(param_1);
    break;
  case 0x16:
    FUN_0041d42a(param_1);
    break;
  case 0x17:
    FUN_0041d0d7();
    break;
  case 0x18:
    FUN_0041d0da(param_1);
    break;
  case 0x19:
    FUN_0041d442(param_1);
    break;
  case 0x1a:
    FUN_0041d5e6(param_1);
    break;
  case 0x1b:
    FUN_0041d15d();
    break;
  case 0x1c:
    FUN_0041d44e();
    break;
  case 0x1d:
    if (*(int *)((int)param_1 + 10) == 3) {
      *(undefined4 *)((int)param_1 + 0x1a) = 1;
    }
    else {
      *(undefined4 *)((int)param_1 + 0x1a) = 0;
    }
    break;
  case 0x21:
    FUN_0041915d(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar5 = FUN_0041d7d6(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x22:
    FUN_0041915d(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      uVar4 = FUN_0041d984(param_1[1]);
      *(undefined4 *)((int)param_1 + 0x1a) = uVar4;
    }
    break;
  case 0x23:
  case 0x24:
    FUN_0041915d(param_1);
    break;
  case 0x25:
    FUN_0041915d(param_1);
    if (*(int *)((int)param_1 + 0x1a) == -0x7ffbf82b) {
      iVar5 = FUN_0041da08(param_1[1],*(int **)((int)param_1 + 10));
      *(int *)((int)param_1 + 0x1a) = iVar5;
    }
    break;
  case 0x2a:
    FUN_0041d64c();
    break;
  case 0x2b:
    iVar5 = *param_1;
    uVar4 = **(undefined4 **)((int)param_1 + 10);
    local_8 = (*(undefined4 **)((int)param_1 + 10))[1];
    cVar1 = *(char *)(iVar5 + 0x21);
    local_c._0_2_ = (short)uVar4;
    sVar6 = (short)local_8 - (short)local_c;
    if (cVar1 == '\0') {
      sVar2 = -(short)local_c;
      local_c._2_2_ = (short)((uint)uVar4 >> 0x10);
      sVar3 = -local_c._2_2_;
      local_c = uVar4;
      FUN_004dedc3((short *)&local_c,sVar3,sVar2);
      *(short *)(iVar5 + 0x26) = sVar6;
      *(undefined4 *)(iVar5 + 0x10) = local_c;
      *(undefined4 *)(iVar5 + 0x14) = local_8;
      *(undefined4 *)(iVar5 + 0x18) = local_c;
      *(undefined4 *)(iVar5 + 0x1c) = local_8;
    }
    else {
      if (cVar1 == '\x01') {
        if (sVar6 < 0x20) {
          sVar6 = 0x1f;
        }
      }
      else {
        if (cVar1 != '\x02') goto LAB_0041dda7;
        if (sVar6 < 3) {
          sVar6 = 2;
        }
      }
      *(short *)(iVar5 + 0x26) = sVar6;
    }
LAB_0041dda7:
    *(undefined4 *)((int)param_1 + 0x1a) = 1;
    _DAT_0052e6f2 = param_1[1];
    break;
  case 0x2c:
    *(undefined4 *)((int)param_1 + 0x1a) = 2;
  }
  return;
}


