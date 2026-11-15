// FUN_0892b480 @ 0892b480 (size 296)

void FUN_0892b480(int param_1)

{
  int iVar1;
  uint uVar2;
  
  *(undefined1 *)(param_1 + 0x6a) = *(undefined1 *)(param_1 + 0x6b);
  *(ushort *)(param_1 + 0x14c) = *(ushort *)(param_1 + 0x14c) & 0xfffe;
  *(ushort *)(param_1 + 0x324) = *(ushort *)(param_1 + 0x324) & 0xfffe;
  iVar1 = FUN_0880b9ec(param_1);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  else {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    *(undefined1 *)(param_1 + 0x25) = 0;
    FUN_089267d8(param_1 + 0xf0);
    uVar2 = 0;
    if (*(short *)(*(int *)(param_1 + 0xc4) + 0x68) != 0) {
      do {
        FUN_0880741c(param_1,&DAT_089ba518,uVar2,0,8,0x80,0x80);
        iVar1 = *(int *)(param_1 + 0xc4);
        if (*(byte *)(param_1 + 0x6b) < 5) {
          *(undefined *)(*(int *)(iVar1 + 0x7c) + uVar2 * 0xf0 + 0xc2) =
               (&DAT_089ba558)[(uint)*(byte *)(param_1 + 0x6b) * 4 + uVar2];
          iVar1 = *(int *)(param_1 + 0xc4);
        }
        uVar2 = uVar2 + 1 & 0xff;
      } while (uVar2 < *(ushort *)(iVar1 + 0x68));
    }
  }
  return;
}

