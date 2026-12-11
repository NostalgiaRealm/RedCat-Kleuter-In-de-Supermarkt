
/* ==== FUN_0046f2fa @ 0046f2fa ==== 
 * signature: undefined4 __stdcall FUN_0046f2fa(char param_1, ushort param_2, undefined2 * param_3, short * param_4, int param_5)
 * body: 0046f2fa-0046f469
 */

uint FUN_0046f2fa(char param_1,ushort param_2,undefined2 *param_3,short *param_4,int param_5)

{
  ushort *puVar1;
  undefined4 uVar2;
  
  puVar1 = FUN_004731d9(DAT_00535c8c,param_2,'\0',(ushort *)0x0);
  if (puVar1 == (ushort *)0x0) {
    puVar1 = FUN_004731d9(DAT_00535ccc,param_2,'\0',(ushort *)0x0);
    if (puVar1 == (ushort *)0x0) {
      puVar1 = FUN_004731d9(DAT_00535c90,param_2,'\0',(ushort *)0x0);
      if (puVar1 == (ushort *)0x0) {
        puVar1 = FUN_004731d9(DAT_00535cc4,param_2,'\0',(ushort *)0x0);
        if (puVar1 == (ushort *)0x0) {
          puVar1 = FUN_004731d9(DAT_00535cc8,param_2,'\0',(ushort *)0x0);
          if (puVar1 == (ushort *)0x0) {
            if ((*(uint *)(*DAT_00535c78 + 0x26) & 4) == 0) {
              if ((*(uint *)(*DAT_00535c78 + 0x26) & 8) != 0) {
                *param_3 = 0;
                goto LAB_0046f3e3;
              }
              if (param_1 == '\0') {
                if (DAT_00535cf7 != '\0') {
                  param_5 = 1;
                }
                if (param_5 == 0) {
                  param_5 = FUN_00471cad(0x1a);
                  goto LAB_0046f463;
                }
                if (param_5 != 1) goto LAB_0046f463;
                puVar1 = FUN_004731d9(DAT_00535cc8,param_2,'\x01',(ushort *)0x0);
                if (puVar1 == (ushort *)0x0) {
                  param_5 = FUN_00471cad(1);
                  goto LAB_0046f463;
                }
                puVar1[0] = 4;
                puVar1[1] = 0;
                *(int *)(puVar1 + 2) = (int)DAT_00535cac;
                DAT_00535cac = DAT_00535cac + 1;
                *param_3 = 5;
                goto LAB_0046f456;
              }
            }
            *param_3 = 1;
LAB_0046f3e3:
            uVar2 = FUN_00482d1a(param_2);
            *param_4 = (short)uVar2;
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          *param_3 = 5;
        }
        else {
          *param_3 = 4;
        }
LAB_0046f456:
        param_5 = CONCAT22((short)((uint)*(undefined4 *)(puVar1 + 2) >> 0x10),
                           (short)*(undefined4 *)(puVar1 + 2) << 3);
      }
      else {
        *param_3 = 2;
        param_5 = FUN_00482d1a(param_2);
      }
    }
    else {
      *param_3 = 2;
      param_5 = FUN_00482d1a(param_2);
    }
  }
  else {
    *param_3 = 3;
    param_5 = FUN_00482d1a(param_2);
  }
  *param_4 = (short)param_5;
LAB_0046f463:
  return param_5 & 0xffffff00;
}


