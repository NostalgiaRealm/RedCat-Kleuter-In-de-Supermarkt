
/* ==== FUN_004f5c2f @ 004f5c2f ==== 
 * signature: char __stdcall FUN_004f5c2f(int * param_1, undefined2 param_2, undefined4 param_3, uint param_4, undefined4 * param_5, undefined4 * param_6, int * param_7)
 * body: 004f5c2f-004f5cd3
 */

char FUN_004f5c2f(int *param_1,undefined2 param_2,undefined4 param_3,uint param_4,
                 undefined4 *param_5,undefined4 *param_6,int *param_7)

{
  undefined2 uVar1;
  char cVar2;
  int iVar3;
  uint *puVar4;
  char cVar5;
  int iVar6;
  bool bVar7;
  
  uVar1 = *(undefined2 *)(DAT_0052e5d8 + 0x9c0);
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = param_2;
  cVar5 = '\0';
  iVar6 = 1;
  iVar3 = FUN_00492330(param_1);
  if (0 < iVar3) {
    do {
      puVar4 = FUN_00492364(param_1,iVar6);
      if (puVar4 != (uint *)0x0) {
        *(undefined1 *)(DAT_0052e5d8 + 0x9dc) = 0;
        cVar2 = FUN_00491f7b(puVar4,param_3,param_4,param_5,param_6,param_7);
        if (cVar2 == '\0') {
          bVar7 = cVar5 != '\0';
          cVar5 = '\0';
          if (bVar7) goto LAB_004f5c9f;
        }
        else {
LAB_004f5c9f:
          cVar5 = '\x01';
        }
        FUN_004923cf((int *)puVar4);
        if (*(char *)(DAT_0052e5d8 + 0x9dc) != '\0') break;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 <= iVar3);
  }
  *(undefined2 *)(DAT_0052e5d8 + 0x9c0) = uVar1;
  return cVar5;
}


