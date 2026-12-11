
/* ==== FUN_004d15c2 @ 004d15c2 ==== 
 * signature: undefined4 * __stdcall FUN_004d15c2(undefined4 * param_1, short param_2, undefined4 param_3, ushort * param_4, LPSTR param_5)
 * body: 004d15c2-004d1678
 */

undefined4 *
FUN_004d15c2(undefined4 *param_1,short param_2,undefined4 param_3,ushort *param_4,LPSTR param_5)

{
  byte bVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  short sVar6;
  undefined4 *puVar7;
  
  sVar6 = 0;
  puVar7 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)*param_1;
  do {
    while (puVar3 = puVar4, puVar3 != (undefined4 *)0x0) {
      sVar2 = *(short *)((int)puVar3 + sVar6 * 2 + 8);
      if (sVar2 != -1) {
        if (param_2 == sVar2) {
          bVar1 = *(byte *)((int)puVar3 + 0x59);
          puVar7 = puVar3;
          goto LAB_004d1660;
        }
        if ((puVar7 == (undefined4 *)0x0) && (sVar2 == 1)) {
          puVar7 = puVar3;
        }
      }
      puVar4 = (undefined4 *)*puVar3;
    }
    sVar6 = sVar6 + 1;
    puVar4 = (undefined4 *)*param_1;
  } while (sVar6 < 8);
  iVar5 = FUN_004d150f(param_2);
  if (iVar5 == 0) {
    if (puVar7 == (undefined4 *)0x0) {
      *param_4 = 0;
      *param_5 = '\0';
      puVar7 = puVar3;
    }
  }
  else {
    *param_4 = (ushort)*(byte *)(iVar5 + 0xb);
    *param_5 = '\0';
    puVar7 = FUN_004d1552((undefined4 *)*param_1,param_3,*param_4);
  }
  if (puVar7 != (undefined4 *)0x0) {
    bVar1 = *(byte *)((int)puVar7 + 0x59);
LAB_004d1660:
    *param_4 = (ushort)bVar1;
    lstrcpyA(param_5,(LPCSTR)(puVar7 + 6));
  }
  return puVar7;
}


