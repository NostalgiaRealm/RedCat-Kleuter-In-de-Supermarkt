
/* ==== FUN_0046e848 @ 0046e848 ==== 
 * signature: undefined4 __stdcall FUN_0046e848(uint * param_1, short param_2, char param_3)
 * body: 0046e848-0046e8d1
 */

undefined4 FUN_0046e848(uint *param_1,short param_2,char param_3)

{
  undefined2 extraout_var;
  ushort *puVar1;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar2;
  int iVar3;
  short sVar4;
  int local_c;
  int local_8;
  
  do {
    FUN_00471d27((byte *)&local_c);
    uVar2 = extraout_var;
    if (local_c == 0) goto LAB_0046e8c7;
    if ((local_c != 8) || (local_8 < 0x2b)) {
      sVar4 = 3;
      goto LAB_0046e8c2;
    }
    puVar1 = FUN_004731d9(param_1,(ushort)local_8,'\x01',(ushort *)0x0);
    if (puVar1 == (ushort *)0x0) {
      sVar4 = 1;
      goto LAB_0046e8c2;
    }
    if ((*(int *)puVar1 != 2) && (param_3 == '\0')) {
      sVar4 = 6;
      goto LAB_0046e8c2;
    }
    iVar3 = (int)param_2;
    param_2 = param_2 + 1;
    puVar1[0] = 4;
    puVar1[1] = 0;
    *(int *)(puVar1 + 2) = iVar3;
    FUN_00471d27((byte *)&local_c);
    uVar2 = extraout_var_00;
    if (local_c == 0) goto LAB_0046e8c7;
  } while ((local_c == 8) && (local_8 == 1));
  sVar4 = 5;
LAB_0046e8c2:
  FUN_00471cad(sVar4);
  uVar2 = extraout_var_01;
LAB_0046e8c7:
  return CONCAT22(uVar2,param_2);
}


