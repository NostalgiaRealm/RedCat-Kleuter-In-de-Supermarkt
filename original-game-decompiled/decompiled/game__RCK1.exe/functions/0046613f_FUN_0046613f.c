
/* ==== FUN_0046613f @ 0046613f ==== 
 * signature: undefined __stdcall FUN_0046613f(void)
 * body: 0046613f-0046623c
 */

void FUN_0046613f(void)

{
  bool bVar1;
  char cVar2;
  ushort uVar3;
  undefined8 *puVar4;
  byte bVar5;
  undefined8 local_18;
  undefined *local_10;
  undefined8 local_c;
  
  if (DAT_00532b4e != (undefined *)0x0) {
    bVar1 = FUN_004290b1(&DAT_00532b6e);
    if ((bVar1) || ((DAT_00532b38 != '\0' && (cVar2 = FUN_0046603c(), cVar2 != '\0')))) {
      if (DAT_00532b6f == '\0') {
        FUN_004dda4b(&local_10);
        local_18 = FUN_00435f0f();
        local_c._0_4_ = (undefined4)local_18;
        uVar3 = FUN_004dd817((ushort *)&DAT_00532bfe);
        if ((char)uVar3 == '\0') {
          local_c._0_4_ = DAT_00532bfe;
          local_c._4_4_ = DAT_00532c02;
          FUN_00501af0((short *)&local_c);
          FUN_00501af0((short *)((int)&local_c + 4));
          bVar5 = 7;
          puVar4 = &local_c;
        }
        else {
          bVar5 = 3;
          puVar4 = &local_18;
        }
        FUN_004664b7(0x532b38,(undefined4 *)puVar4,bVar5);
        if ((DAT_00532b38 != '\0') && (DAT_0052f70c == '\0')) {
          FUN_004e006e(DAT_00532b4e);
          FUN_00465fe9('\x01' - (DAT_0052f748 == 0));
        }
        FUN_004e006e(local_10);
      }
    }
    else {
      FUN_0042922a(&DAT_00532b6e,*(int **)(DAT_00532b4e + 2));
      DAT_0052f748 = 0;
    }
    return;
  }
  return;
}


