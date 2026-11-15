// FUN_08986d0c @ 08986d0c (size 124)

void FUN_08986d0c(void)

{
  char cVar1;
  undefined4 uVar2;
  
  FUN_08986950(DAT_089c9e38);
  while ((DAT_089c9e38 != (int *)0x0 && (*(char *)((int)DAT_089c9e38 + 0x2d) != '\0'))) {
    uVar2 = DAT_089c9e38[6];
    cVar1 = *(char *)(DAT_089c9e38 + 0xb);
    DAT_089c9e38 = (int *)*DAT_089c9e38;
    FUN_08986580();
    if (cVar1 == '\0') {
      FUN_08986580(uVar2);
    }
  }
  return;
}

