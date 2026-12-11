
/* ==== FUN_0050d270 @ 0050d270 ==== 
 * signature: int * __fastcall FUN_0050d270(LPCVOID param_1, ushort param_2, uint param_3, uint param_4)
 * body: 0050d270-0050d380
 */

int * __fastcall FUN_0050d270(LPCVOID param_1,ushort param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined2 unaff_retaddr;
  
  uVar6 = param_3 + 0xfff & 0xfffff000;
  if (*(uint *)((int)param_1 + 0x34) < *(int *)((int)param_1 + 0x2c) + uVar6) {
    FUN_0050f4f0(param_1,7);
    return (int *)0x0;
  }
  puVar2 = (undefined2 *)FUN_0050d1c0(param_1,param_2);
  if (puVar2 == (undefined2 *)0x0) {
    return (int *)0x0;
  }
  uVar3 = 0x1000;
  if (param_2 == 3) {
    uVar3 = (param_4 & 1) << 8 | 0x2000;
  }
  piVar4 = FUN_0050e320(param_3,*(ushort *)((int)param_1 + 0x22) | uVar3);
  if (piVar4 != (int *)0x0) {
    *(int **)(puVar2 + 2) = piVar4;
    *(ushort *)((int)piVar4 + 0xe) = param_2 | 0xcad0;
    *piVar4 = (int)param_1;
    piVar4[1] = (int)puVar2;
    *(undefined2 *)(piVar4 + 3) = 0;
    if (param_2 == 1) {
      uVar5 = FUN_0050d580((int)param_1,(int)piVar4,(short)uVar6);
      uVar1 = (undefined2)uVar5;
    }
    else if (param_2 == 3) {
      uVar1 = FUN_0050d410((int)piVar4,(byte)param_4);
    }
    else {
      uVar3 = FUN_0050d780(piVar4,uVar6);
      uVar1 = (undefined2)uVar3;
    }
    *puVar2 = uVar1;
    puVar2[1] = 0x8000;
    *(int *)((int)param_1 + 0x2c) = *(int *)((int)param_1 + 0x2c) + uVar6;
    return piVar4;
  }
  FUN_0050d220((int)param_1,(int)puVar2,CONCAT22(unaff_retaddr,param_2));
  return (int *)0x0;
}


