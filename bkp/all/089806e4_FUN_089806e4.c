// FUN_089806e4 @ 089806e4 (size 284)

uint FUN_089806e4(undefined4 param_1,byte param_2,uint param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  
  iVar1 = FUN_089806b0(param_1,param_2);
  puVar2 = (uint *)FUN_08980be0(param_1,iVar1);
  *(undefined2 *)((int)puVar2 + 6) = 1;
  *puVar2 = param_4 | (uint)param_2 << 0x18;
  puVar3 = (uint *)FUN_08980c28(param_1,1);
  if (puVar3 != (uint *)0x0) {
    puVar2[3] = (uint)puVar3;
    *(undefined1 *)((int)puVar3 + 0x16) = 1;
    *(undefined1 *)((int)puVar3 + 10) = 0;
    *(undefined1 *)((int)puVar3 + 0xb) = 0;
    *(undefined1 *)(puVar3 + 2) = 0xff;
    puVar3[1] = param_3;
    *(undefined1 *)((int)puVar3 + 9) = 0xff;
    *(undefined1 *)((int)puVar3 + 0x17) = 0;
    puVar3[6] = 0;
    puVar3[7] = (uint)puVar2;
    puVar3[3] = 0;
    *(undefined1 *)(puVar3 + 5) = 0xff;
    puVar3[4] = 0;
    *(undefined1 *)((int)puVar3 + 0x15) = 0;
    uVar4 = FUN_08922a44(iVar1 + 0x1c,param_3,0x80);
    *puVar3 = uVar4;
    puVar2[2] = uVar4;
    return uVar4;
  }
  return 0;
}

