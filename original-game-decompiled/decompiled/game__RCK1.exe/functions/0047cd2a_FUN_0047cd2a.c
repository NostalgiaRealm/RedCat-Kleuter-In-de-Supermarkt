
/* ==== FUN_0047cd2a @ 0047cd2a ==== 
 * signature: undefined __stdcall FUN_0047cd2a(int * param_1, int * param_2)
 * body: 0047cd2a-0047cdc4
 */

void FUN_0047cd2a(int *param_1,int *param_2)

{
  int *piVar1;
  short sVar2;
  int local_20;
  int iStack_1c;
  int local_18;
  int iStack_14;
  int local_10;
  int local_c;
  int local_8;
  
  sVar2 = FUN_00473ec3(param_2);
  if (sVar2 == 0) {
    local_8 = *(int *)(*param_1 + 8);
    sVar2 = FUN_00473f18(param_2,local_8);
    if ((sVar2 == 0) && (local_c = 0, 0 < local_8)) {
      local_10 = 0;
      do {
        piVar1 = (int *)(*param_1 + 0x14 + local_10);
        local_20 = *piVar1;
        iStack_1c = piVar1[1];
        local_18 = piVar1[2];
        iStack_14 = piVar1[3];
        sVar2 = FUN_0047410c(param_2,&local_20);
        if (sVar2 != 0) {
          return;
        }
        sVar2 = FUN_0047410c(param_2,&local_18);
        if (sVar2 != 0) {
          return;
        }
        local_c = local_c + 1;
        local_10 = local_10 + 0x10;
      } while (local_c < local_8);
    }
  }
  return;
}


