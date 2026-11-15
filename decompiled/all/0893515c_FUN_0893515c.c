// FUN_0893515c @ 0893515c (size 440)

void FUN_0893515c(int param_1)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  short *psVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x34);
  iVar1 = (uint)*(byte *)(param_1 + 0x25) * 8;
  iVar2 = param_1 + *(short *)(&DAT_089bae40 + iVar1);
  pcVar3 = (code *)(&PTR_FUN_089bae44)[(uint)*(byte *)(param_1 + 0x25) * 2];
  if (*(short *)(&DAT_089bae42 + iVar1) != 0) {
    psVar4 = (short *)(*(int *)(pcVar3 + iVar2) + *(short *)(&DAT_089bae42 + iVar1) * 8);
    pcVar3 = *(code **)(psVar4 + 2);
    iVar2 = iVar2 + *psVar4;
  }
  (*pcVar3)(iVar2);
  FUN_0880cdf8(param_1,0xfffffffd,1,0xfffffffe,2);
  FUN_0880b4b4(param_1);
  iVar1 = *(int *)(param_1 + 0x78);
  if (iVar1 != 0) {
    if (*(int *)(param_1 + 0xa4) == *(int *)(iVar1 + 8)) {
      FUN_08846080();
      FUN_0880dcd8(param_1,iVar1 + 0x2c4,(int)*(short *)(param_1 + 0x66));
    }
  }
  FUN_08807100(param_1);
  if (*(int *)(param_1 + 0x74) == 0) {
    iVar1 = *(int *)(param_1 + 0xc4);
  }
  else if (*(int *)(param_1 + 0xac) == *(int *)(*(int *)(param_1 + 0x74) + 8)) {
    iVar1 = FUN_0880b9b4(param_1);
    if (iVar1 == 0) {
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x94) = 1;
    }
    else {
      *(undefined1 *)(*(int *)(param_1 + 0x74) + 0x94) = 0;
    }
    iVar1 = *(int *)(param_1 + 0xc4);
  }
  else {
    iVar1 = *(int *)(param_1 + 0xc4);
  }
  iVar1 = *(int *)(iVar1 + 0x80) + 0x460;
  FUN_08927d68(iVar1,iVar1,(int)*(short *)(param_1 + 0x98));
  if (((*(ushort *)(param_1 + 0x14e) & 2) != 0) && ((*(ushort *)(param_1 + 0x1fe) & 8) != 0)) {
    *(undefined1 *)(param_1 + 0x24) = 2;
  }
  FUN_08935afc(param_1);
  uVar5 = FUN_088044dc(param_1);
  iVar1 = FUN_088041e8(uVar5,param_1);
  if (iVar1 != 0) {
    *(undefined1 *)(param_1 + 0x24) = 3;
  }
  return;
}

