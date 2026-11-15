// FUN_0896bb30 @ 0896bb30 (size 128)

void FUN_0896bb30(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_1;
  if (0 < (short)param_1[0x10]) {
    do {
      FUN_089267d8(*piVar1 + 0x110);
      iVar2 = iVar2 + 1;
      *(uint *)(*piVar1 + 0xc0) = *(uint *)(*piVar1 + 0xc0) & 0xfffff7ff;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (short)param_1[0x10]);
  }
  return;
}

