
/* ==== FUN_0041a46b @ 0041a46b ==== 
 * signature: undefined __stdcall FUN_0041a46b(int * param_1)
 * body: 0041a46b-0041a5d0
 */

void FUN_0041a46b(int *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  uint local_18 [6];
  
  iVar2 = *param_1;
  switch((short)param_1[2]) {
  case 3:
    piVar3 = (int *)(iVar2 + 0x14);
    FUN_0041915d(param_1);
    if (*piVar3 != 0) {
      FUN_004a8d06(*piVar3);
      FUN_0041a285(piVar3);
      FUN_004a40d0((int *)*piVar3);
    }
    break;
  case 4:
    FUN_00417f67(iVar2,0xd,local_18,0);
    FUN_0041a1b9(*(int **)((int)param_1 + 10),local_18[0],*(int *)(iVar2 + 4),
                 *(int **)(iVar2 + 0x14));
    FUN_00417eda(param_1,7);
    break;
  default:
    FUN_0041915d(param_1);
    break;
  case 10:
  case 0xb:
  case 0xc:
  case 0x15:
  case 0x16:
    FUN_00420522(param_1);
    break;
  case 0xd:
    piVar3 = (int *)((int)param_1 + 10);
    *(undefined4 *)*piVar3 = 0x434c5554;
    sVar1 = 1;
    if (*(int *)((int)param_1 + 0x16) == 0) {
      *(undefined4 *)(*piVar3 + 4) = 0x6564694d;
      sVar1 = 2;
    }
    *(undefined4 *)(*piVar3 + sVar1 * 4) = 0;
    *(undefined4 *)((int)param_1 + 0x1a) = 0;
    break;
  case 0xe:
    *(undefined4 *)((int)param_1 + 0x1a) = 0x434c5554;
    break;
  case 0x11:
    FUN_0041885f(param_1);
    if (*(int *)(iVar2 + 0x14) != 0) {
      FUN_0041a307(iVar2);
    }
    break;
  case 0x13:
    FUN_00418660(param_1,*(uint **)(iVar2 + 0x14),0x434c5554,1);
    break;
  case 0x14:
    FUN_00418879(param_1);
    FUN_0041a307(iVar2);
    break;
  case 0x21:
    piVar3 = *(int **)((int)param_1 + 10);
    FUN_0041915d(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar2 = FUN_0041a365(param_1[1],piVar3);
      *(int *)((int)param_1 + 0x1a) = iVar2;
    }
    break;
  case 0x22:
    piVar3 = *(int **)((int)param_1 + 10);
    FUN_0041915d(param_1);
    if ((*(int *)((int)param_1 + 0x1a) == -0x7ffbf445) ||
       (*(int *)((int)param_1 + 0x1a) == -0x7ffbf444)) {
      iVar2 = FUN_0041a3d9(param_1[1],piVar3);
      *(int *)((int)param_1 + 0x1a) = iVar2;
    }
  }
  return;
}


