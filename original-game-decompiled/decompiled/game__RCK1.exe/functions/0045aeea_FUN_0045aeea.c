
/* ==== FUN_0045aeea @ 0045aeea ==== 
 * signature: undefined __stdcall FUN_0045aeea(void)
 * body: 0045aeea-0045af66
 */

void FUN_0045aeea(void)

{
  undefined4 uVar1;
  uint local_c;
  undefined2 local_6;
  
  FUN_0041592f(*(uint **)(DAT_0052e5d8 + 0x66));
  uVar1 = FUN_004fcee7(0x20,8,0);
  *(undefined4 *)(DAT_0052e5d8 + 0x66) = uVar1;
  if (*(int *)(DAT_0052e5d8 + 0x66) != 0) {
    local_6 = 0;
    FUN_004fcfa2(*(uint **)(DAT_0052e5d8 + 0x66),4,&local_6,2);
    local_c = *(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc);
    FUN_004bef80(&local_c,5,'\x01');
    *(uint *)(**(int **)(DAT_0052e5d8 + 0x66) + 0xc) = local_c;
  }
  return;
}


