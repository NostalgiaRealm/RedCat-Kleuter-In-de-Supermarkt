
/* ==== FUN_004e42ff @ 004e42ff ==== 
 * signature: undefined __stdcall FUN_004e42ff(int param_1, undefined4 param_2, int * param_3)
 * body: 004e42ff-004e43d9
 */

void FUN_004e42ff(int param_1,undefined4 param_2,int *param_3)

{
  char *pcVar1;
  int iVar2;
  undefined1 uVar3;
  int *piVar4;
  undefined2 uVar5;
  
  if ((*param_3 == 3) || (*param_3 == 0)) {
    uVar5 = 0;
    uVar3 = 0;
    pcVar1 = (char *)(param_1 + 0x5f2b);
    iVar2 = param_1 + 0xfc0;
    if (*pcVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    *(char *)(iVar2 + 7) = (char)param_3[2];
    piVar4 = (int *)(param_1 + 0xfc0);
    if (*pcVar1 == '\0') {
      piVar4 = (int *)(param_1 + 0x30);
    }
    *piVar4 = param_3[3];
    iVar2 = param_3[4];
    if (iVar2 == 0) {
      uVar3 = 0;
    }
    else if (iVar2 == 1) {
      uVar3 = 0xf6;
      uVar5 = (undefined2)param_3[5];
    }
    else if (iVar2 == 2) {
      uVar3 = 0xf7;
      uVar5 = (undefined2)param_3[5];
    }
    else if (iVar2 == 3) {
      uVar3 = 0xf8;
    }
    else if (iVar2 == 4) {
      if ((short)param_3[5] == 1) {
        uVar3 = 0xff;
        uVar5 = 0xfffe;
      }
      else {
        uVar3 = 0xfe;
        uVar5 = 0xfffe;
      }
    }
    else if (iVar2 == 5) {
      uVar3 = (undefined1)(short)param_3[5];
      uVar5 = *(undefined2 *)((int)param_3 + 0x16);
    }
    iVar2 = param_1 + 0xfc0;
    if (*pcVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    *(undefined1 *)(iVar2 + 6) = uVar3;
    if (*pcVar1 == '\0') {
      iVar2 = param_1 + 0x30;
    }
    else {
      iVar2 = param_1 + 0xfc0;
    }
    *(undefined2 *)(iVar2 + 4) = uVar5;
  }
  return;
}


