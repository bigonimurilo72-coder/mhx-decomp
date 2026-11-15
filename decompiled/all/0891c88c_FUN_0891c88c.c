// FUN_0891c88c @ 0891c88c (size 60)

uint FUN_0891c88c(void)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)FUN_0891c84c();
  if (pbVar1 == (byte *)0x0) {
    return 0x80000011;
  }
  return (uint)*pbVar1;
}

