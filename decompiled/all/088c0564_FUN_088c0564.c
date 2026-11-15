// FUN_088c0564 @ 088c0564 (size 196)

void FUN_088c0564(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  *(undefined1 *)(param_1 + 0x68) = 4;
  *(undefined1 *)(param_1 + 0x69) = 0x8b;
  *(undefined1 *)(param_1 + 0x6a) = 1;
  FUN_08806918(param_1);
  *(undefined1 *)(param_1 + 0x6c) = 1;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0xc4) + 0x80);
  FUN_08927d68(uVar2,uVar2,0xc00);
  iVar3 = *(int *)(param_1 + 0xc4);
  iVar1 = 0;
  iVar4 = 0;
  if (*(short *)(iVar3 + 0x68) != 0) {
    do {
      iVar1 = iVar1 + 1;
      *(undefined1 *)(*(int *)(*(int *)(param_1 + 0xb4) + iVar4 + 0x30) + 2) = 0;
      iVar3 = *(int *)(param_1 + 0xc4);
      iVar4 = iVar4 + 0x50;
    } while (iVar1 < (int)(uint)*(ushort *)(iVar3 + 0x68));
  }
  FUN_08960350(iVar3,*(undefined4 *)(param_1 + 0xc0));
  *(undefined1 *)(param_1 + 0x24) = 1;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  return;
}

