
/* ==== FUN_004a6165 @ 004a6165 ==== 
 * signature: undefined __stdcall FUN_004a6165(void)
 * body: 004a6165-004a61fb
 */

void FUN_004a6165(void)

{
  undefined8 local_c;
  
  DAT_00535e08 = DAT_00532b43;
  if (DAT_00532b43 != '\0') {
    DAT_00532b43 = '\0';
    DAT_00535e18 = DAT_00532b4e;
    FUN_004e006e(DAT_00532b4e);
    local_c = FUN_00435f0f();
    FUN_004a615b();
    if (DAT_00532b38 == '\0') {
      DAT_00532b4e = (undefined *)
                     FUN_004fee71((ushort *)0x0,(undefined4 *)&local_c,&DAT_005280d4,1,2,-1,0,0);
    }
    else {
      DAT_00532b4e = (undefined *)
                     FUN_0042b11b((ushort *)0x0,(undefined4 *)&local_c,&DAT_005280d4,1,2,-1,0,0);
    }
    FUN_004664b7(0x532b38,(undefined4 *)&local_c,2);
  }
  return;
}


