
/* ==== FUN_004e5051 @ 004e5051 ==== 
 * signature: int __stdcall FUN_004e5051(undefined4 * param_1, int * param_2, int * param_3)
 * body: 004e5051-004e5123
 */

int FUN_004e5051(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int local_8;
  
  local_8 = 0;
  piVar1 = (int *)*param_1;
  iVar2 = FUN_004e6015(param_2[1]);
  FUN_004e7bf3(param_1,*param_2);
  if ((*(char *)((int)piVar1 + 0x5f2b) == '\0') ||
     ((int)*(short *)((int)piVar1 + 0x5f1a) != *param_2)) {
    local_8 = FUN_004e4138(piVar1,*param_2,1);
  }
  if (local_8 == 0) {
    iVar3 = FUN_004e603b(param_2[1]);
    if (iVar3 == 1) {
      FUN_004e42ff((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 2) {
      FUN_004e44aa((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 3) {
      FUN_004e45c6((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 4) {
      FUN_004e4851((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 5) {
      FUN_004e467a((int)piVar1,iVar2,param_3);
    }
    else if (iVar3 == 6) {
      FUN_004e4a85((int)piVar1,iVar2,param_3);
    }
    else {
      FUN_004e4da5();
    }
  }
  return local_8;
}


