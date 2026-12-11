
/* ==== FUN_004198d6 @ 004198d6 ==== 
 * signature: int __stdcall FUN_004198d6(undefined4 param_1, int * param_2)
 * body: 004198d6-00419a10
 */

int FUN_004198d6(undefined4 param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  int local_8;
  
  piVar3 = (int *)param_2[1];
  iVar2 = *param_2;
  if (iVar2 == 0x55) {
    if (param_2[2] != 0) {
      iVar2 = FUN_00456896(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_00494167(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_004941ac((short *)&param_1);
  }
  else if (iVar2 == 0x65) {
    if (param_2[2] != 0) {
      iVar2 = FUN_00456896(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_004941e4(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_004941f8((short *)&param_1);
  }
  else if (iVar2 == 0xac) {
    if (param_2[2] != 0) {
      iVar2 = FUN_00456896(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_00494113(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_00494127((short *)&param_1);
  }
  else {
    if (iVar2 != 0x1e9) {
      iVar2 = FUN_004566f7(0x800407d5,iVar2);
      return iVar2;
    }
    if (param_2[2] != 0) {
      iVar2 = FUN_00456896(piVar3,&local_8);
      if (iVar2 != 0) {
        return iVar2;
      }
      FUN_00494137(&param_1,'\x01' - (local_8 == 0));
      return 0;
    }
    cVar1 = FUN_00494151((short *)&param_1);
  }
  iVar2 = FUN_00456af2((int)cVar1,piVar3);
  return iVar2;
}


