
/* ==== FUN_0041e600 @ 0041e600 ==== 
 * signature: undefined __stdcall FUN_0041e600(int * param_1)
 * body: 0041e600-0041e754
 */

void FUN_0041e600(int *param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  SIZE_T SVar6;
  uint *puVar7;
  short sVar8;
  undefined *local_4;
  
  iVar1 = *param_1;
  cVar3 = FUN_004befa8((short)*(char *)(iVar1 + 0xe));
  sVar8 = 0;
  if (cVar3 != '\0') {
    iVar4 = FUN_00414a43((short)param_1[1]);
    *(undefined4 *)(iVar1 + 0x10) = 0;
    iVar5 = FUN_00504d10(*(int *)(iVar1 + 0x14));
    SVar6 = iVar5 + 0x5c;
    if (0x3fb < *(short *)(iVar4 + 8)) {
      piVar2 = (int *)**(int **)(iVar1 + 0x14);
      SVar6 = piVar2[1] + piVar2[2] + *piVar2;
    }
    cVar3 = FUN_004c00eb(SVar6,0x11);
    if (cVar3 == '\0') {
      sVar8 = -0x6c;
    }
    else {
      FUN_004dda4b(&local_4);
      FUN_004e006e(DAT_00532b4e);
      FUN_0046be00();
      puVar7 = FUN_004f3876((undefined4 *)(iVar1 + 0x26),(undefined4 *)(iVar1 + 0x26));
      *(uint **)(iVar1 + 0x10) = puVar7;
      FUN_0046be00();
      if (*(int **)(iVar1 + 0x10) == (int *)0x0) {
        sVar8 = -0x6c;
      }
      else {
        if ((*(byte *)(iVar1 + 0x31) & 4) != 0) {
          *(undefined2 *)(**(int **)(iVar1 + 0x10) + 0x48) = 0xffff;
        }
        FUN_0041e4f3((undefined4 *)(iVar1 + 0x14),(undefined4 *)(iVar1 + 0x10));
        sVar8 = DAT_0052f748;
        if (DAT_0052f748 == 0) {
          *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(**(int **)(iVar1 + 0x10) + 0x3e);
          *(undefined2 *)(**(int **)(iVar1 + 0x10) + 0x3a) = *(undefined2 *)(iVar1 + 0x1c);
          *(byte *)(iVar1 + 0xd) = *(byte *)(iVar1 + 0xd) | 8;
          if ((0x45a < *(short *)(iVar4 + 8)) && (DAT_00533698 == '\0')) {
            FUN_00463bb6(*(int **)(iVar4 + 10),param_1[1]);
          }
          FUN_004f05d6(*(int **)(iVar1 + 0x10));
          FUN_004fb2dc(iVar1,'\x01');
          FUN_004e006e(local_4);
          sVar8 = 0;
        }
      }
    }
  }
  if (sVar8 != 0) {
    if (*(uint **)(iVar1 + 0x10) != (uint *)0x0) {
      FUN_004eede5(*(uint **)(iVar1 + 0x10));
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    FUN_00435af9((undefined4 *)(iVar1 + 0x14));
    DAT_0052f748 = sVar8;
  }
  return;
}


