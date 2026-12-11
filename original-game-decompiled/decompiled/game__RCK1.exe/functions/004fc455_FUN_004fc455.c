
/* ==== FUN_004fc455 @ 004fc455 ==== 
 * signature: undefined __stdcall FUN_004fc455(char * param_1, short param_2, undefined4 param_3)
 * body: 004fc455-004fc543
 */

void FUN_004fc455(char *param_1,short param_2,undefined4 param_3)

{
  bool bVar1;
  char cVar2;
  undefined2 uVar3;
  uint uVar4;
  undefined4 local_10;
  undefined4 local_c;
  uint *local_8;
  
  if (param_2 == 0x14) {
    FUN_004fbb37((short *)(param_1 + 6),&local_8);
  }
  else if (param_2 == 0x15) {
    FUN_004fbbf9((int)(param_1 + 6),&local_8);
  }
  local_10 = *(undefined4 *)(*local_8 + 2);
  local_c = *(undefined4 *)(*local_8 + 6);
  bVar1 = false;
  FUN_004de4dd((short *)&local_10,-2,-2);
  uVar4 = FUN_0045929d();
  cVar2 = (char)uVar4;
  while (cVar2 != '\0') {
    FUN_004590d6((undefined2 *)&param_3);
    uVar3 = FUN_004df705(param_3,(short *)&local_10);
    if ((char)uVar3 == '\0') {
      if (bVar1) {
        FUN_004d795c((int *)local_8);
        FUN_004d7930((int *)local_8);
        bVar1 = false;
      }
    }
    else {
      if (!bVar1) {
        FUN_004d7946((int *)local_8);
        bVar1 = true;
      }
      if (param_2 == 0x14) {
        FUN_004fc216(param_1);
      }
      else if (param_2 == 0x15) {
        FUN_004fc248(param_1);
      }
    }
    uVar4 = FUN_0045929d();
    cVar2 = (char)uVar4;
  }
  if (bVar1) {
    FUN_004d795c((int *)local_8);
    FUN_004d7930((int *)local_8);
  }
  FUN_004d77a1(local_8);
  return;
}


