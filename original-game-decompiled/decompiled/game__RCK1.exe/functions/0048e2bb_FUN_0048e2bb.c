
/* ==== FUN_0048e2bb @ 0048e2bb ==== 
 * signature: undefined __stdcall FUN_0048e2bb(byte * param_1, byte * param_2, int * param_3)
 * body: 0048e2bb-0048e34b
 */

void FUN_0048e2bb(byte *param_1,byte *param_2,int *param_3)

{
  undefined4 *puVar1;
  char cVar2;
  uint *puVar3;
  uint *puVar4;
  int *piVar5;
  
  cVar2 = FUN_004f590c();
  if (cVar2 != '\0') {
    if (DAT_00535df6 == (uint *)0x0) {
      DAT_00535df6 = (uint *)FUN_0047940a();
    }
    puVar3 = (uint *)FUN_0048311e(param_1);
    if (puVar3 != (uint *)0x0) {
      puVar4 = (uint *)FUN_0050471d(0x10,1);
      if (puVar4 == (uint *)0x0) {
        FUN_0050472d(puVar3);
      }
      else {
        piVar5 = FUN_004059fb(param_1,param_2,puVar4);
        if (piVar5 == (int *)0x0) {
          FUN_0050472d(puVar4);
        }
        else {
          puVar1 = (undefined4 *)*puVar4;
          *puVar1 = &PTR_FUN_0052a5b8;
          puVar1[1] = 1;
          puVar1[2] = piVar5;
          puVar1[3] = puVar3;
          *param_3 = 6;
          param_3[1] = (int)puVar4;
          FUN_004794d2(DAT_00535df6,param_3);
        }
      }
    }
  }
  return;
}


