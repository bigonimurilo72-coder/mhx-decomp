// FUN_0896ba90 @ 0896ba90 (size 160)

void FUN_0896ba90(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  piVar1 = param_1;
  if (0 < (short)param_1[0x10]) {
    do {
      *(uint *)(*piVar1 + 0xc0) = *(uint *)(*piVar1 + 0xc0) | 0x800;
      FUN_089267d8(*piVar1 + 0x110);
      FUN_08927bc8(*piVar1 + 0x110,*piVar1 + 0x110,0x800);
      iVar2 = iVar2 + 1;
      *(undefined4 *)(*piVar1 + 0x138) = 0x3f800000;
      piVar1 = piVar1 + 1;
    } while (iVar2 < (short)param_1[0x10]);
  }
  return;
}

