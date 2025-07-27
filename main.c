int init_module() {
	printk(KERN_INFO "asdf\n");

	return 0;
}

void cleanup_module() {
	printk(KERN_INFO "hjkl\n");
}

int main(int argc, char* argv[]) {
	return 0;
}
