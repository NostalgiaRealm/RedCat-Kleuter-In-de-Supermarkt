
/* ==== FUN_0048680d @ 0048680d ==== 
 * signature: undefined __stdcall FUN_0048680d(uint * param_1)
 * body: 0048680d-0048694b
 */

void FUN_0048680d(uint *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int local_c;
  uint *local_8;
  
  *(undefined4 *)(*param_1 + 4) = 2;
  if (*(int *)(**(int **)(*param_1 + 8) + 0x18) != 0) {
    local_8 = param_1;
    local_c = 6;
    FUN_0048353d(&local_c);
    cVar1 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar2 = FUN_0048317b(8);
      cVar1 = (char)uVar2;
    }
    if (cVar1 != '\0') {
      piVar3 = (int *)(*DAT_00535cfa + DAT_00535d02);
      *piVar3 = DAT_00535d06;
      piVar3[1] = (int)DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
    }
    DAT_00535d06 = local_c;
    DAT_00535d0a = local_8;
    cVar1 = '\x01';
    if (DAT_00535cfe <= DAT_00535d02 + 8) {
      uVar2 = FUN_0048317b(8);
      cVar1 = (char)uVar2;
    }
    if (cVar1 != '\0') {
      piVar3 = (int *)(*DAT_00535cfa + DAT_00535d02);
      *piVar3 = DAT_00535d06;
      piVar3[1] = (int)DAT_00535d0a;
      DAT_00535d02 = DAT_00535d02 + 8;
      DAT_00535d06 = 4;
    }
    DAT_00535d0a = (uint *)0x1;
    cVar1 = FUN_004867cf((int *)param_1,0x1bd);
    if (cVar1 == '\0') {
      FUN_00483490();
      FUN_00483490();
    }
    piVar3 = *(int **)(*param_1 + 0xc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))(piVar3);
    }
  }
  piVar3 = (int *)(**(int **)(*param_1 + 8) + 0xc);
  *piVar3 = *piVar3 + -1;
  FUN_004834db(*(int **)(*param_1 + 8));
  FUN_0050472d(param_1);
  return;
}


