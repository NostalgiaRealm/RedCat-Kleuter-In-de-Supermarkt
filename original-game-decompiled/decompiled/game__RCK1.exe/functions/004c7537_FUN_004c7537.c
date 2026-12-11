
/* ==== FUN_004c7537 @ 004c7537 ==== 
 * signature: int __stdcall FUN_004c7537(short param_1, void * param_2)
 * body: 004c7537-004c76b2
 */

int FUN_004c7537(short param_1,void *param_2)

{
  short sVar1;
  undefined2 *puVar2;
  int iVar3;
  uint *puVar4;
  int *piVar5;
  int *local_8;
  
  if (*(short *)(DAT_00537970 + 6) < 0) {
    if (param_1 == 0) {
      local_8 = (int *)((&DAT_00537870)[*(short *)(DAT_00537970 + 0x5a)] + 0x180);
      piVar5 = (int *)(DAT_00537970 + 0x3a);
    }
    else if (param_1 == 1) {
      local_8 = (int *)((&DAT_00537870)[*(short *)(DAT_00537970 + 0x5a)] + 0x184);
      piVar5 = (int *)(DAT_00537970 + 0x20);
    }
    else {
      piVar5 = local_8;
      if (param_1 == 2) {
        local_8 = (int *)((&DAT_00537870)[*(short *)(DAT_00537970 + 0x5a)] + 0x188);
        piVar5 = (int *)(DAT_00537970 + 0x3e);
      }
    }
    sVar1 = **(short **)*piVar5;
    if (sVar1 != 0) {
      if (*local_8 == 0) {
        puVar4 = thunk_FUN_00429b7d();
        *local_8 = (int)puVar4;
      }
      *piVar5 = *local_8;
    }
    puVar2 = *(undefined2 **)*piVar5;
    if ((sVar1 != 0) || (iVar3 = _memcmp(puVar2 + 10,param_2,8), iVar3 != 0)) {
      iVar3 = 1;
    }
    else {
      iVar3 = 0;
    }
    if (iVar3 != 0) {
      FID_conflict__memcpy(puVar2 + 10,param_2,8);
      FID_conflict__memcpy((void *)**(undefined4 **)(puVar2 + 3),param_2,8);
      *puVar2 = 0;
      FUN_004c7514((int)puVar2);
    }
  }
  else {
    if (param_1 == 2) {
      local_8 = (int *)(DAT_00537970 + 0x28);
    }
    else if (param_1 == 0) {
      local_8 = (int *)(DAT_00537970 + 0x3a);
    }
    else if (param_1 == 1) {
      local_8 = (int *)(DAT_00537970 + 0x20);
    }
    iVar3 = _memcmp(local_8,param_2,8);
    if (iVar3 != 0) {
      FID_conflict__memcpy(local_8,param_2,8);
    }
  }
  return iVar3;
}


