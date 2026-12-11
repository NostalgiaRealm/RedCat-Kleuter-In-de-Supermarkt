
/* ==== FUN_00439ce7 @ 00439ce7 ==== 
 * signature: undefined __stdcall FUN_00439ce7(int param_1, short param_2)
 * body: 00439ce7-00439d5e
 */

void FUN_00439ce7(int param_1,short param_2)

{
  undefined4 *puVar1;
  uint *puVar2;
  uint uVar3;
  short sVar4;
  
  sVar4 = 6;
  do {
    puVar1 = (undefined4 *)(sVar4 * 0x14 + 0x5522 + param_1);
    if (param_2 == 0) {
LAB_00439d16:
      if (*(char *)((int)puVar1 + 0xb) == '\x02') {
LAB_00439d1c:
        puVar2 = (uint *)*puVar1;
        if (puVar2 != (uint *)0x0) {
          uVar3 = FUN_005050ac(puVar2);
          FUN_00439ce7(uVar3,param_2);
          FUN_005050d2(puVar2);
        }
      }
      if ((param_2 == 0) || (*(short *)(puVar1 + 1) == param_2)) {
        FUN_00439c55(param_1,sVar4,0);
      }
    }
    else {
      if (*(char *)((int)puVar1 + 0xb) == '\x02') goto LAB_00439d1c;
      if (*(short *)(puVar1 + 1) == param_2) goto LAB_00439d16;
    }
    sVar4 = sVar4 + 1;
    if (0x7d < sVar4) {
      return;
    }
  } while( true );
}


