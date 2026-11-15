// FUN_0885b9fc @ 0885b9fc (size 296)

void FUN_0885b9fc(int param_1)

{
  byte bVar1;
  
  bVar1 = *(byte *)(param_1 + 0x26);
  if (bVar1 == 0) {
    FUN_0880701c(param_1,0x1b,0,0x10);
    *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
  }
  else if (bVar1 < 2) {
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_088184e0(&DAT_089f2a00,*(int *)(param_1 + 0x84) + *(int *)(param_1 + 0x7c));
      FUN_0880701c(param_1,0x1c,1,0x10);
      *(char *)(param_1 + 0x26) = *(char *)(param_1 + 0x26) + '\x01';
    }
  }
  else if (bVar1 < 3) {
    *(short *)(param_1 + 0x88) =
         (short)(int)((float)*(ushort *)(param_1 + 0x88) + DAT_089ef680 * 192.0);
    if (*(char *)(param_1 + 0xdb) != '\0') {
      FUN_0880701c(param_1,7,0,0x10);
      *(undefined1 *)(param_1 + 0x25) = 1;
      *(undefined1 *)(param_1 + 0x26) = 2;
      return;
    }
    FUN_0885bef8(param_1);
  }
  return;
}

