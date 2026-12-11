
/* ==== FUN_00483d47 @ 00483d47 ==== 
 * signature: undefined __stdcall FUN_00483d47(int * param_1, short param_2, char param_3)
 * body: 00483d47-00483e19
 */

void FUN_00483d47(int *param_1,short param_2,char param_3)

{
  byte *pbVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  undefined2 local_6;
  
  _memset((void *)**(undefined4 **)(*param_1 + 0x26 + param_2 * 0x16),0,0x14);
  piVar3 = *(int **)(*param_1 + 0x1e + param_2 * 0x16);
  if (param_3 == '\0') {
    *(undefined4 *)(*piVar3 + 0x18) = 0;
  }
  else {
    iVar4 = *(int *)(*piVar3 + 0x18);
    if (iVar4 != 0) {
      iVar5 = *(int *)(*piVar3 + 0x1c);
      if (iVar5 != -1) {
        FUN_00425957(iVar4,iVar5);
      }
      if (*(int *)(*piVar3 + 0x20) != -1) {
        FUN_00425957(iVar4,*(int *)(*piVar3 + 0x20));
      }
    }
  }
  local_6 = 0;
  sVar2 = *(short *)(*piVar3 + 8);
  if (0 < sVar2) {
    do {
      puVar6 = *(uint **)(local_6 * 0xc + 0x60 + *piVar3);
      if ((puVar6 != (uint *)0x0) && ((*(byte *)(*puVar6 + 0x26) & 0x80) == 0)) {
        if (param_3 != '\0') {
          FUN_00483586((int *)puVar6);
        }
        FUN_00483978(puVar6);
      }
      local_6 = local_6 + 1;
    } while (local_6 < sVar2);
  }
  if (*(short *)(*piVar3 + 0x24) < 1) {
    FUN_00483cb1(param_1,param_2);
  }
  else {
    pbVar1 = (byte *)(*piVar3 + 0x26);
    *pbVar1 = *pbVar1 | 2;
  }
  return;
}


