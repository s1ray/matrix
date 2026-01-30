double average(double* arr, int size) {
	double product = 1;
	for (int i = 0; i < size; i++) 
		product *= arr[i];
	return pow(product, size);
}