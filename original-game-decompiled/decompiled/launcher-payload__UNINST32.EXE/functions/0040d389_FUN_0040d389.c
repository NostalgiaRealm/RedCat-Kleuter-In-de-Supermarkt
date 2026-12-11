
/* ==== FUN_0040d389 @ 0040d389 ==== 
 * signature: undefined FUN_0040d389(void)
 * body: 0040d389-0040d38b
 */

/* WARNING: Control flow encountered bad instruction data */

void __fastcall FUN_0040d389(byte param_1,undefined2 param_2)

{
  uint *in_EAX;
  
  out(param_2,in_EAX);
  *in_EAX = *in_EAX << (param_1 & 0x1f) | *in_EAX >> 0x20 - (param_1 & 0x1f);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


