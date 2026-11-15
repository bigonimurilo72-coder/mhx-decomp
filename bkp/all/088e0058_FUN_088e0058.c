// FUN_088e0058 @ 088e0058 (size 236)

bool FUN_088e0058(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined1 auStack_150 [4];
  uint auStack_14c [77];
  
  param_2 = param_2 & 0xff;
  iVar4 = 0;
  FUN_0898c5f4(auStack_150,&DAT_089b4578,0x138);
  uVar2 = auStack_14c[param_2 * 3];
  if (uVar2 == 0xff) {
    *(undefined1 *)(param_1 + 0x6c) = 0;
    *(undefined1 *)(param_1 + 0x31d) = 0;
  }
  else if (uVar2 == 0xdd) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    *(undefined4 *)(param_1 + 0x7c) = 1;
  }
  else if (uVar2 != 0xee) {
    *(undefined1 *)(param_1 + 0x6c) = 1;
    *(undefined1 *)(param_1 + 0x31d) = 1;
    uVar3 = auStack_14c[param_2 * 3 + 1];
    *(undefined4 *)(param_1 + 0x7c) = 0;
    FUN_0880701c(param_1,uVar2 & 0xffff,uVar3 & 0xff,0x10);
  }
  if (*(int *)(param_1 + 0x70) == 0) {
    cVar1 = *(char *)(param_1 + 0x6c);
  }
  else {
    iVar4 = FUN_088dfe80(*(int *)(param_1 + 0x70),param_2);
    cVar1 = *(char *)(param_1 + 0x6c);
  }
  *(uint *)(param_1 + 0x74) = param_2;
  *(undefined1 *)(param_1 + 0x26) = 0;
  return cVar1 != '\0' || iVar4 != 0;
}

