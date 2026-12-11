
/* ==== FUN_0047a6a1 @ 0047a6a1 ==== 
 * signature: undefined __stdcall FUN_0047a6a1(undefined4 param_1, int * param_2)
 * body: 0047a6a1-0047a6fe
 */

void FUN_0047a6a1(undefined4 param_1,int *param_2)

{
  int *piVar1;
  ushort *puVar2;
  ushort local_6;
  
  if (DAT_00535d1e != (uint *)0x0) {
    puVar2 = FUN_004731d9(DAT_00535d1e,(ushort)param_1,'\0',&local_6);
    if (puVar2 != (ushort *)0x0) {
      piVar1 = *(int **)(puVar2 + 2);
      if (piVar1 == param_2) {
        puVar2[0] = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0;
        if (*(int *)puVar2 == -6) {
          FUN_0047a5f2(param_1,piVar1);
        }
        else if (*(int *)puVar2 == 6) {
          FUN_004834db(piVar1);
        }
      }
    }
  }
  return;
}


