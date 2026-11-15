// FUN_088dfe80 @ 088dfe80 (size 236)

bool FUN_088dfe80(int param_1,uint param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_150 [4];
  uint auStack_14c [77];
  
  param_2 = param_2 & 0xff;
  FUN_0898c5f4(auStack_150,&DAT_089b4420,0x138);
  uVar2 = auStack_14c[param_2 * 3];
  if (uVar2 == 10) {
    FUN_0880701c(param_1,10,1,0x10);
    FUN_08807100(param_1);
    FUN_0896454c(*(undefined4 *)(param_1 + 0xc4),0);
    FUN_08840134(DAT_08a27a00,param_1,1);
    cVar1 = *(char *)(param_1 + 0x6c);
  }
  else {
    if (uVar2 == 0xff) {
      *(undefined1 *)(param_1 + 0x6c) = 0;
      *(undefined1 *)(param_1 + 0x31d) = 0;
    }
    else if (uVar2 != 0xee) {
      *(undefined1 *)(param_1 + 0x6c) = 1;
      uVar3 = auStack_14c[param_2 * 3 + 1];
      *(undefined1 *)(param_1 + 0x31d) = 0;
      FUN_0880701c(param_1,uVar2 & 0xffff,uVar3 & 0xff,0x10);
    }
    cVar1 = *(char *)(param_1 + 0x6c);
  }
  *(uint *)(param_1 + 0x74) = param_2;
  return cVar1 != '\0';
}

