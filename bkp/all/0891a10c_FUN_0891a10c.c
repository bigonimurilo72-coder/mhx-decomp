// FUN_0891a10c @ 0891a10c (size 124)

int FUN_0891a10c(void)

{
  float fVar1;
  
  fVar1 = (float)FUN_08919edc();
  if (3.1415927 <= fVar1) {
    return (int)(((fVar1 - 3.1415927) * 127.0) / 3.1415927) + -0x40;
  }
  return (int)(127.0 - (fVar1 * 127.0) / 3.1415927) + -0x40;
}

