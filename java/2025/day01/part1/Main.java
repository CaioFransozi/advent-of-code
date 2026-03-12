import java.nio.file.Files;
import java.nio.file.Path;
import java.nio.file.Paths;
import java.util.stream.Stream;

public class Main {
	static int result = 50;
	static int finalResult = 0;
	static void processLine(String line) {
		int len = line.length();
		int value = Integer.parseInt(line.substring(1, len));
		switch (line.charAt(0)) {
			case 'L':
				result -= value;	
				break;
			case 'R':
				result += value;
		}
		result %= 100;
		if (result == 0) finalResult++;
	}

	private static Path file = Paths.get("input");
	public static void main(String[] args) {
		try (Stream<String> lines = Files.lines(file)) {
			lines.forEachOrdered(line->processLine(line));
		} catch (Exception e) {

		}
		System.out.println(finalResult);
	}
}
