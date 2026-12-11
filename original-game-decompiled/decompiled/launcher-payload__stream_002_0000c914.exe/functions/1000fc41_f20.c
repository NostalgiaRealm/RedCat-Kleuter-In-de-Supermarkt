
/* ==== f20 @ 1000fc41 ==== 
 * signature: undefined4 __stdcall f20(int param_1)
 * body: 1000fc41-1000fc9e
 */

undefined4 f20(int param_1)

{
  char *pcVar1;
  uint uVar2;
  void *this;
  byte local_104 [256];
  
                    /* 0xfc41  28  f20 */
  if (*(char *)(param_1 + 0x18) != '\x01') {
    pcVar1 = FUN_10011eb0((char *)local_104,*(char **)(param_1 + 0x20));
    uVar2 = FUN_1001810a(this,local_104);
    FUN_10011eb0((char *)local_104,pcVar1);
    FUN_100118a2((LPCSTR)local_104,uVar2,0);
  }
  return 0;
}


