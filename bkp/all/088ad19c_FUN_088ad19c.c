// FUN_088ad19c @ 088ad19c (size 588)

void FUN_088ad19c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(param_1 + 0x98);
  if (iVar2 != 0) {
    if (*(int *)(param_1 + 0x9c) != *(int *)(iVar2 + 8)) {
      iVar2 = *(int *)(param_1 + 0xa4);
      goto LAB_088ad218;
    }
    if (*(char *)(param_1 + 0x95) != '\0') {
      FUN_0894e5c4();
      iVar2 = *(int *)(param_1 + 0xa4);
      goto LAB_088ad218;
    }
    (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
  }
  iVar2 = *(int *)(param_1 + 0xa4);
LAB_088ad218:
  if (iVar2 == 0) {
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  else if (*(int *)(param_1 + 0xa8) == *(int *)(iVar2 + 8)) {
    (**(code **)(*(int *)(iVar2 + 0xb0) + 0xc))(iVar2 + *(short *)(*(int *)(iVar2 + 0xb0) + 8),3);
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  else {
    iVar2 = *(int *)(param_1 + 0xcc);
  }
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x18) = 0;
  }
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x390) = 0;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0xc00) = 0;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1470) = 0;
  *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xc4) + 0x7c) + 0x1560) = 0;
  iVar2 = *(int *)(param_1 + 0x84);
  if ((iVar2 != 0) && (*(int *)(param_1 + 0x88) == *(int *)(iVar2 + 8))) {
    iVar3 = *(int *)(iVar2 + 0x80);
    if (iVar3 == 0) {
      iVar2 = *(int *)(iVar2 + 0xc4);
    }
    else if (*(int *)(iVar2 + 0x84) == *(int *)(iVar3 + 8)) {
      (**(code **)(*(int *)(iVar3 + 0xb0) + 0xc))(iVar3 + *(short *)(*(int *)(iVar3 + 0xb0) + 8),3);
      iVar2 = *(int *)(*(int *)(param_1 + 0x84) + 0xc4);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0xc4);
    }
    *(undefined1 *)(*(int *)(iVar2 + 0x7c) + 0xc0) = 0;
    *(undefined1 *)(*(int *)(*(int *)(*(int *)(param_1 + 0x84) + 0xc4) + 0x7c) + 0x570) = 0;
    FUN_08960420(*(undefined4 *)(*(int *)(param_1 + 0x84) + 0xc4),2);
  }
  FUN_0894f7dc(0,0x3c);
  *(undefined1 *)(param_1 + 0x94) = 1;
  *(undefined4 *)(param_1 + 0x10) = 0x42700000;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xbe19999a;
  FUN_08960420(*(undefined4 *)(param_1 + 0xc4),2);
  FUN_08804544(param_1,0x10082);
  *(undefined1 *)(param_1 + 0x31c) = 2;
  FUN_0880e1d0(param_1);
  if ((*(ushort *)(param_1 + 0x14e) & 2) == 0) {
    cVar1 = *(char *)(param_1 + 0x25);
  }
  else {
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 0x80;
    cVar1 = *(char *)(param_1 + 0x25);
  }
  if (cVar1 == '\x03') {
    FUN_0880701c(param_1,0x19,0,0x10);
    *(undefined1 *)(param_1 + 0x27) = 1;
  }
  else {
    *(undefined1 *)(param_1 + 0x27) = 0;
  }
  *(undefined1 *)(param_1 + 0x25) = 0xb;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}

