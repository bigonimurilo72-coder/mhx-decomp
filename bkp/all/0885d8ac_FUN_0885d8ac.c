// FUN_0885d8ac @ 0885d8ac (size 336)

void FUN_0885d8ac(int param_1)

{
  byte bVar1;
  char cVar2;
  undefined2 uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 < 2) {
    if (bVar1 == 0) {
      uVar3 = FUN_0885cfd0(param_1);
      *(undefined2 *)(param_1 + 0x66) = uVar3;
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    else {
      cVar2 = *(char *)(param_1 + 0xdb);
    }
    if (cVar2 == '\0') {
      return;
    }
    *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) | 4;
    FUN_0880701c(param_1,0xd,1,0x10);
    *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x48) = 0x3ecccccd;
    *(undefined4 *)(param_1 + 0x54) = 0xbd99999a;
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (2 < bVar1) {
    if (3 < bVar1) {
      return;
    }
    goto LAB_0885d9d4;
  }
  FUN_0885cf60(param_1);
  FUN_088040d8(param_1);
  if (*(float *)(param_1 + 0x74) <= *(float *)(param_1 + 0x30)) {
    return;
  }
  *(float *)(param_1 + 0x30) = *(float *)(param_1 + 0x74);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffb;
  FUN_0880701c(param_1,0xe,1,0x10);
  *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
LAB_0885d9d4:
  FUN_0885cf60(param_1);
  if (*(char *)(param_1 + 0xdb) != '\0') {
    FUN_0885d05c(param_1,0);
  }
  return;
}

